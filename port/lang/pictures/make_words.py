"""Naya's Quest's pictures with words, in the game's own letters (its 8 x 8 font, with the letters make_fonts.py adds):
"SELECT CONTROLS" and "PRESS TAB KEY TO CHANGE DURING GAME" (the controls menu of a new game) and UP, DOWN, LEFT,
RIGHT, FORWARD (the lower screen's straight arrows: PortHooks.c). Each is drawn at the scale of the game's picture.

Run after make_fonts.py: python make_words.py [sheet.png]. Writes <code>/_assets/<the picture>.png for en (the
console's keys: X, not TAB), fr and tr; the sheet shows each game picture, its English drawn here and the others."""
import sys
from pathlib import Path

from PIL import Image

HERE = Path(__file__).resolve().parent
ASSETS = HERE.parents[2] / "original_swf" / "scripts" / "_assets"
FONT = HERE / "en" / "_assets" / "7_font_png.png"
HIGH = {"Ş": 128, "ş": 129, "Ğ": 130, "ğ": 131, "İ": 132, "ı": 133, "Œ": 134, "œ": 135}

# picture: (scale, colour, turn) and the words; turn: 0 across, 90 read upwards, -90 read downwards
PICTURES = {
    "36_chooseorientation_png$bc549fcf1c736ea272b4063878e8f0e3693528996.png": (2, (200, 200, 200), 0),
    "47_presstab_png.png": (1, (200, 200, 200), 0),
    "54_up_png.png": (1.5, (255, 255, 255), 0),
    "45_down_png$b4428d5154a5d56b43643beba7c3b82b1856389061.png": (1.5, (255, 255, 255), 0),
    "57_forward_png.png": (1.5, (255, 255, 255), 0),
    "55_left_png$5dd500aedb09774a16445b915e348f9e2113634082.png": (1.5, (255, 255, 255), 90),
    "32_right_png$b21feb95abdedd8328775c4ea4e3c077422812775.png": (1.5, (255, 255, 255), -90),
}
WORDS = {  # picture -> {language: words}; "en" is the game's own words, checked against its picture
    "36_chooseorientation": {"en": "SELECT CONTROLS", "fr": "CHOIX DES TOUCHES", "tr": "KONTROLLERİ SEÇ"},
    "47_presstab": {"en": "PRESS TAB KEY TO CHANGE DURING GAME",
                    "en3ds": "PRESS X TO CHANGE DURING THE GAME",
                    "fr": "APPUYEZ SUR X POUR CHANGER EN JEU",
                    "tr": "OYUN SIRASINDA DEĞİŞTİRMEK İÇİN X'E BAS"},
    "54_up": {"en": "UP", "fr": "HAUT", "tr": "YUKARI"},
    "45_down": {"en": "DOWN", "fr": "BAS", "tr": "AŞAĞI"},
    "57_forward": {"en": "FORWARD", "fr": "AVANCER", "tr": "İLERİ"},
    "55_left": {"en": "LEFT", "fr": "GAUCHE", "tr": "SOL"},
    "32_right": {"en": "RIGHT", "fr": "DROITE", "tr": "SAĞ"},
}


def cells():
    font = Image.open(FONT).convert("RGBA").getchannel("A")
    return font


def word_mask(font, text):
    """the words in 8 x 8 letters, 1 pixel each, 8 apart as in the game's pictures (PRESS TAB... and SELECT CONTROLS
    have exactly that width; their letters were drawn a little differently from the game's font), without the free
    columns at the end; 7 rows, 8 when an accented capital goes down into the last"""
    out = Image.new("L", (8 * len(text), 8), 0)
    for k, ch in enumerate(text):
        code = HIGH.get(ch, ord(ch))
        r, c = divmod(code, 16)
        g = font.crop((c * 8, r * 8, c * 8 + 8, r * 8 + 8))
        out.paste(g, (8 * k, 0), g)
    box = out.getbbox() or (0, 0, 1, 7)
    return out.crop((0, 0, box[2], max(7, box[3])))


def scaled(mask, scale):
    if scale == 1.5:  # the game's UP, DOWN...: 11 rows of 7, strokes 3 wide: the even pixels twice
        w, h = mask.size
        xs = [x for x in range(w) for _ in range(1 if x % 2 else 2)]
        ys = [y for y in range(h) for _ in range(1 if y % 2 else 2)]
        out = Image.new("L", (len(xs), len(ys)), 0)
        for j, y in enumerate(ys):
            for i, x in enumerate(xs):
                out.putpixel((i, j), mask.getpixel((x, y)))
        return out
    return mask.resize((mask.width * scale, mask.height * scale), Image.NEAREST)


def picture(font, name, text):
    scale, colour, turn = next(v for k, v in PICTURES.items() if k.startswith(name + "_") or k.startswith(name + "$"))
    mask = scaled(word_mask(font, text), scale)
    if turn:
        mask = mask.rotate(turn, expand=True)
    img = Image.new("RGBA", mask.size, (255, 255, 255, 0) if name == "36_chooseorientation" else (0, 0, 0, 0))
    img.paste(Image.new("RGBA", mask.size, colour + (255,)), (0, 0), mask.point(lambda v: 255 if v else 0))
    return img


def main():
    font = cells()
    sheet = []  # with a file name: the game's picture, its English drawn here, and the translations, to compare
    for name, words in WORDS.items():
        file = next(k for k in PICTURES if k.startswith(name))
        sheet.append(Image.open(ASSETS / file).convert("RGBA"))
        for code, text in words.items():
            img = picture(font, name, text)
            sheet.append(img)
            if code == "en":
                continue
            folder = "en" if code == "en3ds" else code
            out = HERE / folder / "_assets" / file
            out.parent.mkdir(parents=True, exist_ok=True)
            img.save(out)
    print("written: %d pictures" % sum(len(w) - 1 for w in WORDS.values()))
    if len(sys.argv) > 1:
        w = max(i.width for i in sheet) + 8
        h = sum(i.height + 4 for i in sheet) + 4
        out = Image.new("RGBA", (w, h), (40, 40, 90, 255))
        y = 4
        for i in sheet:
            out.alpha_composite(i, (4, y))
            y += i.height + 4
        out.resize((w * 3, h * 3), Image.NEAREST).save(sys.argv[1])


if __name__ == "__main__":
    main()
