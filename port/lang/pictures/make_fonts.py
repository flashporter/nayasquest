"""Naya's Quest's letters for French and Turkish: the game draws its words from three pictures of 16 x 16 letters
(graphicsclass.makebfont..makebfont6: 7_font_png, its x3 copy 8_hugefont_png and its x1.5 copy 33_midfont_png), one
cell for each character code 0-255, and only 32-126 are drawn. This adds the accented letters in the same 8 x 8
style, built from the game's own letters and accents of its own stroke (2 pixels):

- the Latin-1 ones (é è ê ë à â ç î ï ô ù û ü ö and their capitals) in their own cells;
- the ones above 255 (Ş ş Ğ ğ İ ı Œ œ) in the empty cells from 128 on; port/lang/fr.json and tr.json name these
  cells in their "letters" (port.py writes that code in the texts in their place).

A capital has no room above it in its cell: it goes one row down (into the cell's empty last row) and loses one row
(two for ^ and the breve) where two rows are alike; the accent and a free row take the top. The cells of the game's own letters stay as they were, so English looks the same.

Run: python make_fonts.py [preview.png]. Writes en/_assets/{7_font_png,8_hugefont_png,33_midfont_png}.png
(en's copies are every language's)."""
import json
import sys
from pathlib import Path

from PIL import Image

HERE = Path(__file__).resolve().parent
GAME = HERE.parents[2]
SRC = GAME / "original_swf" / "scripts" / "_assets"
OUT = HERE / "en" / "_assets"

# accents, row by row, for a glyph whose middle is column 3 (capitals: 7 wide) or between 2 and 3 (small: 6 wide)
ACCENTS = {
    "acute": ["....##.."],
    "grave": ["..##...."],
    "diaeresis": [".##.##.."],
    "dot": ["..##...."],
    "circumflex": ["..###...", ".##.##.."],
    "breve": [".##.##..", "..###..."],
}
SMALL_ACCENTS = {
    "acute": ["...##..."],
    "grave": [".##....."],
    "diaeresis": ["##..##.."],
    "dot": ["..##...."],
    "circumflex": [".####...", "##..##.."],
    "breve": ["##..##..", ".####..."],
}
CEDILLA = ["...##...", "..##...."]
SMALL_CEDILLA = "..##...."

LETTERS = {  # letter: (base, accent)
    "À": ("A", "grave"), "Â": ("A", "circumflex"), "Ç": ("C", "cedilla"), "È": ("E", "grave"), "É": ("E", "acute"),
    "Ê": ("E", "circumflex"), "Ë": ("E", "diaeresis"), "Î": ("I", "circumflex"), "Ï": ("I", "diaeresis"),
    "Ô": ("O", "circumflex"), "Ö": ("O", "diaeresis"), "Ù": ("U", "grave"), "Û": ("U", "circumflex"),
    "Ü": ("U", "diaeresis"), "Ş": ("S", "cedilla"), "Ğ": ("G", "breve"), "İ": ("I", "dot"),
    "à": ("a", "grave"), "â": ("a", "circumflex"), "ç": ("c", "cedilla"), "è": ("e", "grave"), "é": ("e", "acute"),
    "ê": ("e", "circumflex"), "ë": ("e", "diaeresis"), "î": ("ı", "circumflex"), "ï": ("ı", "diaeresis"),
    "ô": ("o", "circumflex"), "ö": ("o", "diaeresis"), "ù": ("u", "grave"), "û": ("u", "circumflex"),
    "ü": ("u", "diaeresis"), "ş": ("s", "cedilla"), "ğ": ("g", "breve"),
}
# the letters above 255 and the cells they are drawn in (the same in fr.json and tr.json "letters")
HIGH = {"Ş": 128, "ş": 129, "Ğ": 130, "ğ": 131, "İ": 132, "ı": 133, "Œ": 134, "œ": 135}
DRAWN = {
    "Œ": [".######.", "##.##...", "##.##...", "##.####.", "##.##...", "##.##...", ".######.", "........"],
    "œ": ["........", "........", ".##.##..", "#..#..#.", "#..####.", "#..#....", ".##.###.", "........"],
}


def cell_of(ch):
    return HIGH.get(ch, ord(ch))


def read_cell(rows, code, size=8):
    r, c = divmod(code, 16)
    return [rows[r * size + y][c * size:(c + 1) * size] for y in range(size)]


def squash(glyph, lose):
    """the glyph's ink rows (0-6) less `lose` rows: each time the row that is most like the one above it"""
    body = glyph[:7]
    for _ in range(lose):
        best = min(range(1, len(body)),
                   key=lambda k: (sum(a != b for a, b in zip(body[k], body[k - 1])), abs(k - len(body) / 2)))
        body = body[:best] + body[best + 1:]
    return body


def build(rows):
    """rows: the font picture as strings of '#' and '.'; returns {code: 8 strings}"""
    out = {}
    plain = {ch: read_cell(rows, ord(ch)) for ch in "ACEGIOSUacegosu"}
    i = read_cell(rows, ord("i"))
    # the i without its dot, in the middle of its cell: its advance is 8 like any letter's (only i has 4)
    plain["ı"] = ["........", "........"] + [".." + row[:6] for row in i[2:]]
    for ch, glyph in DRAWN.items():
        out[cell_of(ch)] = glyph
    out[cell_of("ı")] = plain["ı"]
    for ch, (base, accent) in LETTERS.items():
        g = plain[base]
        small = base.islower() or base == "ı"
        if accent == "cedilla" and small:
            new = g[:7] + [SMALL_CEDILLA]
        elif accent == "cedilla":
            # a capital loses a row and the hook has two: under the whole letter in the last row it read as a
            # thicker S (Azahar-sized picture of "YAKLAŞIYOR", 2026-12-19)
            new = squash(g, 1) + CEDILLA
        elif small:
            marks = SMALL_ACCENTS[accent]
            new = marks + g[len(marks):]
        else:
            marks = ACCENTS[accent]
            # the accent, a free row, and the capital one row lower (its last row is the cell's last); a capital
            # made two rows shorter instead read like a small letter (2026-12-18)
            new = marks + ["........"] + squash(g, len(marks))
        out[cell_of(ch)] = new
    return out


def to_rows(img):
    a = img.getchannel("A")
    w, h = img.size
    return ["".join("#" if a.getpixel((x, y)) else "." for x in range(w)) for y in range(h)]


def main():
    font = Image.open(SRC / "7_font_png.png").convert("RGBA")
    glyphs = build(to_rows(font))
    for code in glyphs:
        r, c = divmod(code, 16)
        if font.crop((c * 8, r * 8, c * 8 + 8, r * 8 + 8)).getbbox() is not None:
            sys.exit("cell %d is not empty in the game's font" % code)
    for code, g in glyphs.items():
        r, c = divmod(code, 16)
        for y, line in enumerate(g):
            for x, v in enumerate(line):
                if v == "#":
                    font.putpixel((c * 8 + x, r * 8 + y), (0, 0, 0, 255))
    OUT.mkdir(parents=True, exist_ok=True)
    font.save(OUT / "7_font_png.png")
    # the x3 copy is the 8 x 8 picture made three times larger (pixel for pixel, as the game's)
    huge = Image.open(SRC / "8_hugefont_png.png").convert("RGBA")
    big = font.resize((font.width * 3, font.height * 3), Image.NEAREST)
    mid = Image.open(SRC / "33_midfont_png.png").convert("RGBA")
    # the x1.5 copy was smoothed: the game's own cells stay, the new ones are made the closest way found (HAMMING)
    smooth = font.resize((font.width * 3 // 2, font.height * 3 // 2), Image.HAMMING)
    for code in glyphs:
        r, c = divmod(code, 16)
        huge.paste(big.crop((c * 24, r * 24, c * 24 + 24, r * 24 + 24)), (c * 24, r * 24))
        mid.paste(smooth.crop((c * 12, r * 12, c * 12 + 12, r * 12 + 12)), (c * 12, r * 12))
    huge.save(OUT / "8_hugefont_png.png")
    mid.save(OUT / "33_midfont_png.png")
    print("letters:", json.dumps(HIGH, ensure_ascii=False))
    if len(sys.argv) > 1:  # the new letters, large, on a dark ground
        order = sorted(glyphs)
        sheet = Image.new("RGBA", (len(order) * 10 + 2, 12), (40, 40, 90, 255))
        for k, code in enumerate(order):
            r, c = divmod(code, 16)
            sheet.alpha_composite(font.crop((c * 8, r * 8, c * 8 + 8, r * 8 + 8)), (2 + k * 10, 2))
        inv = Image.new("RGBA", sheet.size, (220, 220, 220, 255))
        mask = sheet.convert("L").point(lambda v: 255 if v < 10 else 0)
        sheet.paste(inv, (0, 0), mask)
        sheet.resize((sheet.width * 6, sheet.height * 6), Image.NEAREST).save(sys.argv[1])


if __name__ == "__main__":
    main()
