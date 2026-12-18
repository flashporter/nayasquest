/* NAYA'S QUEST, the lower screen: the game's keys as buttons, drawn with the game's own pictures of them. The hints that stood over the
   room (gameclass.drawgui: the arrows and LEFT, UP, DOWN, RIGHT, slanted as the room is) are here twice as large and are pressed;
   for the rooms seen from above and for the keys that turn her the game has straight and bent arrows. The upper screen keeps the
   room and all that is said. ADAPTATION: Flash has one screen and a keyboard. */
#include <string.h>
#include "platform/flash/port_hooks.h"
#include "nayasquest_port.h"

enum { KEY_VIEW = 9, KEY_LEFT = 37, KEY_UP = 38, KEY_RIGHT = 39, KEY_DOWN = 40, KEY_SCAN = 88, KEY_JUMP = 90 };
enum { PAD_X = 2, PAD_Y = 56, PAD_W = 230, PAD_H = 184, MID_X = 116, MID_Y = 153, SIDE_X = 234, SIDE_W = 84, SIDE_H = 46 };
/* the places of the pictures in the game's list */
enum { ARROWS = 0, UP = 5, DOWN = 6, LEFT = 7, RIGHT = 8, TURNS = 9, FORWARD = 10 };

typedef struct Look {
	uint32_t back, line, box; /* the ground, its lines, a button */
	uint8_t ink[3], more[3];  /* the colour of the hints in this world, and what a pressed one has more (the game's glow) */
} Look;
static Look look_now(void)
{
	/* by graphicsclass.background: blue, green, pink, the towns, and two more */
	static const Look worlds[6] = {
		{0xFF002040u, 0xFF002850u, 0xFF003060u, {0, 100, 208}, {0, 90, 45}},
		{0xFF073000u, 0xFF084000u, 0xFF0A4400u, {20, 208, 0}, {90, 45, 0}},
		{0xFF400020u, 0xFF500028u, 0xFF5C002Eu, {208, 0, 100}, {45, 0, 90}},
		{0xFF101010u, 0xFF202020u, 0xFF242424u, {170, 170, 170}, {85, 85, 85}},
		{0xFF1A0030u, 0xFF24003Cu, 0xFF2C0048u, {125, 0, 208}, {60, 0, 45}},
		{0xFF300000u, 0xFF400000u, 0xFF480000u, {208, 0, 0}, {45, 60, 60}}
	};
	static const Look scan = {0xFF402000u, 0xFF502800u, 0xFF5C2E00u, {208, 100, 0}, {45, 90, 0}};
	if (Naya_titles || Naya_now.gfx == NULL || Naya_now.gfx->background < 0 || Naya_now.gfx->background > 5) {
		return worlds[3];
	}
	return Naya_now.game->infrared == 1 ? scan : worlds[Naya_now.gfx->background];
}
static int ink_of(const Look *look, int k, bool down)
{
	return look->ink[k] + (down ? look->more[k] : 0);
}
static uint32_t ink(const Look *look, bool down)
{
	return 0xFF000000u | (uint32_t)ink_of(look, 0, down) << 16 | (uint32_t)ink_of(look, 1, down) << 8 | (uint32_t)ink_of(look, 2, down);
}

/* THE PARTS OF THE SCREEN: each is painted once, in white, by the game's own drawing functions, and the GPU gives it its colour.
   (The whole screen painted again at every press and whenever the scanner changed the colours: 30 ms each time, 2 frames lost
   on the console, 2026-12-18) */
enum {
	GROUND, ROOM_ARROWS, ROOM_WORDS, TURNED_WORDS = ROOM_WORDS + 4, LIVES_WORD = TURNED_WORDS + 4, BOX, BOX_EDGE,
	JUMP_WORD, OK_WORD, SCAN_WORD, SPIN_WORD, ASK_WORD, KEYS_WORD, NUMBER, STRAIGHT = NUMBER + 100, SLANTED = STRAIGHT + 30, PARTS = SLANTED + 30
};
enum { HINTS_W = 240, HINTS_H = 160 }; /* (room for the longer words of other languages: DROITE was cut) */
static BitmapData *parts[PARTS];
static int16_t partX[PARTS], partY[PARTS]; /* where the picture began in what was painted */

/* the next character of a UTF-8 text, as the game's charCodeAt gives it (its fonts have the codes 0-255) */
static int next_code(const char **text)
{
	const uint8_t *s = (const uint8_t *)*text;
	int code = s[0], more = code >= 0xF0 ? 3 : code >= 0xE0 ? 2 : code >= 0xC0 ? 1 : 0;
	if (more > 0) {
		code &= 0x3F >> more;
	}
	(*text)++;
	for (; more > 0 && (**text & 0xC0) == 0x80; more--) {
		code = code << 6 | (**text & 0x3F);
		(*text)++;
	}
	return code < 256 ? code : '?';
}

/* the number of characters (not bytes) of a UTF-8 text */
static int characters(const char *text)
{
	int n = 0;
	while (*text != 0) {
		next_code(&text);
		n++;
	}
	return n;
}

/* how many letters a word has more than the English's four (DOWN, LEFT) */
static int longer(const char *word)
{
	int n = characters(word) - 4;
	return n > 0 ? n : 0;
}

/* the game's letters, slanted down to the right */
static void letters(BitmapData *dst, const char *text, int x, int y)
{
	ColorTransform white = {0, 0, 0, 1, 255, 255, 255, 0}; /* (the pictures of the letters are black) */
	while (*text != 0) {
		int code = next_code(&text);
		Matrix at = {2, 0, 0, 2, x, y};
		int wide = (int)any_to_num(List_get(Naya_now.gfx->bfontlen2, code));
		BitmapData_draw(dst, (const BitmapData *)List_getObj(Naya_now.gfx->bfont2, code), &at, &white, NULL, NULL, false);
		x += wide * 2, y += wide;
	}
}

/* the lines of the game's background, still */
static void ground(BitmapData *dst)
{
	for (int x = 0; x < 320; x += 2) {
		for (int y = -160 + x / 2; y < 400; y += 32) {
			if (y >= 0 && y < 240) {
				PortHooks_rect(dst, x, y, 2, 1, 0xFFFFFFFFu);
			}
		}
	}
	for (int x = 0; x < 320; x += 32) {
		PortHooks_rect(dst, x, 0, 1, 240, 0xFFFFFFFFu);
	}
}

/* the game's drawing functions draw into its canvas of writing: that is `to` while they paint. The places of the words are those
   of the game (gameclass.drawgui: 254, 187 less) */
static void paint(int part, BitmapData *to)
{
	/* (in the chosen language: port/lang, drawn with the game's letters) */
	const char *const words[] = {PORT_TEXT("jump", "JUMP"), PORT_TEXT("ok", "OK"), PORT_TEXT("scan", "SCAN"),
	                             PORT_TEXT("spin", "SPIN"), "???"};
	graphicsclass *gfx = Naya_now.gfx;
	BitmapData *kept = gfx->textbuffer;
	AS3_STORE_FIELD(BitmapData *, gfx, gfx->textbuffer, to);
	switch (part) {
	case GROUND:
		ground(to);
		break;
	case ROOM_ARROWS:
		graphicsclass_drawtbimage(gfx, ARROWS, 1, 24, 255, 255, 255, true);
		break;
	case ROOM_WORDS:
		graphicsclass_print(gfx, 1, 12, PORT_TEXT("left", "LEFT"), 255, 255, 255, false);
		break;
	case ROOM_WORDS + 1:
		graphicsclass_print2(gfx, 40, 6, PORT_TEXT("up", "UP"), 255, 255, 255, false);
		break;
	case ROOM_WORDS + 2:
		graphicsclass_print2(gfx, 1, 30 - 3 * longer(PORT_TEXT("down", "DOWN")), PORT_TEXT("down", "DOWN"), 255, 255, 255, false);
		break;
	case ROOM_WORDS + 3: /* on from where a longer word than DOWN ends: that one starts higher, to end where DOWN ends (a letter is 6 across, 3 down: AŞAĞI) */
		graphicsclass_print(gfx, 31 + 6 * longer(PORT_TEXT("down", "DOWN")), 40,
		                    PORT_TEXT("right", "RIGHT"), 255, 255, 255, false);
		break;
	case TURNED_WORDS:
		graphicsclass_print(gfx, 5, 10, PORT_TEXT("up", "UP"), 255, 255, 255, false);
		break;
	case TURNED_WORDS + 1:
		graphicsclass_print2(gfx, 30, 1, PORT_TEXT("right", "RIGHT"), 255, 255, 255, false);
		break;
	case TURNED_WORDS + 2:
		graphicsclass_print2(gfx, 1, 30 - 3 * longer(PORT_TEXT("left", "LEFT")), PORT_TEXT("left", "LEFT"), 255, 255, 255, false);
		break;
	case TURNED_WORDS + 3: /* (on from a longer word than LEFT, as above) */
		graphicsclass_print(gfx, 35 + 6 * longer(PORT_TEXT("left", "LEFT")), 38,
		                    PORT_TEXT("down", "DOWN"), 255, 255, 255, false);
		break;
	case LIVES_WORD:
		graphicsclass_print(gfx, 7, 23, PORT_TEXT("lives", "LIVES"), 255, 255, 255, false);
		break;
	case BOX:
	case BOX_EDGE: /* a slanted box like the ones of the talk */
		for (int x = 0; x < SIDE_W; x += 2) {
			PortHooks_rect(to, x, x / 2, 2, SIDE_H, 0xFFFFFFFFu);
			if (part == BOX_EDGE && x >= 2 && x < SIDE_W - 2) {
				BitmapData_fillRect(to, Rectangle_new(x, x / 2 + 2, 2, SIDE_H - 4), 0);
			}
		}
		break;
	case KEYS_WORD:
		PortHooks_text(to, 0, 8, 64, PORT_TEXT("keys", "KEYS"), 16, 0xFFFFFFFFu, "center", NULL);
		break;
	default:
		if (part >= JUMP_WORD && part <= ASK_WORD) {
			letters(to, words[part - JUMP_WORD], 12, SIDE_H / 2 - 3);
		} else if (part >= NUMBER && part < STRAIGHT) {
			char line[16];
			snprintf(line, sizeof line, " %d", part - NUMBER);
			graphicsclass_print3(gfx, 1, 5, as3_strdup(line), 255, 255, 255, false);
		} else if (part >= STRAIGHT && part < SLANTED) {
			graphicsclass_drawtbimage(gfx, part - STRAIGHT, 0, 0, 255, 255, 255, false);
		} else {
			graphicsclass_drawtbimage(gfx, part - SLANTED, 2, 18, 255, 255, 255, true);
		}
	}
	AS3_STORE_FIELD(BitmapData *, gfx, gfx->textbuffer, kept);
}

/* the parts with words are painted again in another language (a language change starts the game again, but these
   statics stay: guide 7.4), and from the game's new pictures: until the new start's first picture Naya_now is still
   the old start's, whose pictures (UP, DOWN...) are the old language's */
static void parts_of_language(void)
{
	static char painted[sizeof NativeText_language];
	static const graphicsclass *paintedWith;
	if (strcmp(painted, NativeText_language) != 0 || paintedWith != Naya_now.gfx) {
		snprintf(painted, sizeof painted, "%s", NativeText_language);
		paintedWith = Naya_now.gfx;
		memset(parts, 0, sizeof parts); /* (the collector takes the old ones) */
	}
}

static const BitmapData *part_made(int part)
{
	if (parts[part] != NULL) {
		return parts[part];
	}
	static bool rooted;
	if (!rooted) {
		rooted = true;
		as3_gc_add_root(parts, sizeof parts);
	}
	bool recording = Gpu_recording;
	Gpu_recording = false;
	int w = part == GROUND ? 320 : HINTS_W, h = part == GROUND ? 240 : HINTS_H;
	BitmapData *all = BitmapData_new(w, h, true, 0);
	paint(part, all);
	if (part == GROUND) {
		parts[part] = all;
	} else { /* only what is not empty */
		int x0 = w, y0 = h, x1 = 0, y1 = 0;
		for (int y = 0; y < h; y++) {
			for (int x = 0; x < w; x++) {
				if (BitmapData_getPixel32(all, x, y) >> 24 != 0) {
					x0 = x < x0 ? x : x0, x1 = x >= x1 ? x + 1 : x1;
					y0 = y < y0 ? y : y0, y1 = y + 1;
				}
			}
		}
		if (x1 <= x0) {
			x0 = y0 = 0, x1 = y1 = 1;
		}
		BitmapData *cut = BitmapData_new(x1 - x0, y1 - y0, true, 0);
		BitmapData_copyPixels(cut, all, Rectangle_new(x0, y0, x1 - x0, y1 - y0), Point_new(0, 0), false);
		BitmapData_dispose(all);
		parts[part] = cut, partX[part] = (int16_t)x0, partY[part] = (int16_t)y0;
	}
	Gpu_recording = recording;
	return parts[part];
}

static void show(BitmapData *dst, int part, int x, int y, int zoom, uint32_t color)
{
	const BitmapData *white = part_made(part);
	ColorTransform tint = {(color >> 16 & 255) / 255.0, (color >> 8 & 255) / 255.0, (color & 255) / 255.0, 1, 0, 0, 0, 0};
	Matrix at = {zoom, 0, 0, zoom, x + zoom * partX[part], y + zoom * partY[part]};
	BitmapData_draw(dst, white, &at, &tint, NULL, NULL, false);
}

/* a picture twice as large, its middle across (way 'x': at x, its top at y) or down (way 'y': at y, its left at x) */
static void centred(BitmapData *dst, int part, int x, int y, char way, uint32_t color)
{
	const BitmapData *p = part_made(part);
	if (way == 'x') {
		show(dst, part, x - 2 * partX[part] - p->width, y, 2, color);
	} else {
		show(dst, part, x, y - 2 * partY[part] - p->height, 2, color);
	}
}

/* a slanted box as a button; false: not touched */
static bool slanted(BitmapData *dst, bool draw, int x, int y, const char *label, int word, const Look *look, bool down)
{
	bool touched = PortHooks_touchArea(x, y + 2, SIDE_W / 2, SIDE_H + SIDE_W / 8, label);
	touched |= PortHooks_touchArea(x + SIDE_W / 2, y + SIDE_W / 4 + 2, SIDE_W - SIDE_W / 2, SIDE_H + SIDE_W / 8, label);
	if (draw) {
		show(dst, BOX, x, y, 1, look->box);
		show(dst, BOX_EDGE, x, y, 1, ink(look, down));
		show(dst, word, x, y, 1, ink(look, down));
	}
	return touched;
}

/* what the pad is now */
enum { PAD_ROOM = 0, PAD_STRAIGHT = 1, PAD_TURNS = 2 };
static int pad_now(void)
{
	if (Naya_titles || Naya_now.game == NULL) {
		return PAD_STRAIGHT;
	}
	if (Naya_now.map->hexmode || Naya_now.game->orientation == 2) {
		return PAD_TURNS;
	}
	return Naya_now.game->diagonalmovement ? PAD_STRAIGHT : PAD_ROOM;
}

typedef struct Way {
	int key, x, y, w, h; /* the key and where it is touched */
	const char *label;
} Way;

/* the four ways: up left, up right, down left, down right; or up, left, right, down; or forward, the turns */
static int ways(Way *way)
{
	const int end = PAD_X + PAD_W, low = PAD_Y + PAD_H;
	if (pad_now() == PAD_ROOM) {
		bool other = Naya_now.game->orientation == 1; /* the keys a quarter round */
		way[0] = (Way){other ? KEY_UP : KEY_LEFT, 0, PAD_Y, MID_X, MID_Y - PAD_Y, "way1"};
		way[1] = (Way){other ? KEY_RIGHT : KEY_UP, MID_X, PAD_Y, end - MID_X, MID_Y - PAD_Y, "way2"};
		way[2] = (Way){other ? KEY_LEFT : KEY_DOWN, 0, MID_Y, MID_X, low - MID_Y, "way3"};
		way[3] = (Way){other ? KEY_DOWN : KEY_RIGHT, MID_X, MID_Y, end - MID_X, low - MID_Y, "way4"};
		return 4;
	}
	if (pad_now() == PAD_TURNS) {
		way[0] = (Way){KEY_UP, MID_X - 32, PAD_Y, 64, 136, "way1"};
		way[1] = (Way){KEY_LEFT, 0, PAD_Y, MID_X - 32, 136, "way2"};
		way[2] = (Way){KEY_RIGHT, MID_X + 32, PAD_Y, end - MID_X - 32, 136, "way3"};
		return 3;
	}
	way[0] = (Way){KEY_UP, MID_X - 60, PAD_Y, 120, MID_Y - 24 - PAD_Y, "way1"};
	way[1] = (Way){KEY_LEFT, 0, MID_Y - 24, MID_X, 48, "way2"};
	way[2] = (Way){KEY_RIGHT, MID_X, MID_Y - 24, end - MID_X, 48, "way3"};
	way[3] = (Way){KEY_DOWN, MID_X - 60, MID_Y + 24, 120, low - MID_Y - 24, "way4"};
	return 4;
}

/* where the keys turn her: the game's ring with an arrow, which shows the way she looks (0: not in this room) */
static int compass_now(void)
{
	gameclass *g = Naya_now.game;
	if (pad_now() != PAD_TURNS || Naya_now.map->hexmode) {
		return 0;
	}
	return g->diagonalmovement ? gameclass_getcompassframe_diag(g) : gameclass_getcompassframe(g);
}

static void arrows(BitmapData *dst, const Look *look, int down)
{
	const uint32_t still = ink(look, false);
#define INK(k) ink(look, down == (k))
	if (pad_now() == PAD_ROOM) { /* the arrows as the game shows them over the room, with the same words around them */
		int words = Naya_now.game->orientation == 1 ? TURNED_WORDS : ROOM_WORDS;
		show(dst, ROOM_ARROWS, PAD_X, PAD_Y, 2, still);
		for (int k = 0; k < 4; k++) {
			show(dst, words + k, PAD_X, PAD_Y, 2, INK(k + 1));
		}
	} else if (pad_now() == PAD_STRAIGHT) {
		show(dst, STRAIGHT + ARROWS, MID_X - 60, MID_Y - 56, 2, still);
		/* (round the middles of the English words: another language's are as long as they are) */
		centred(dst, STRAIGHT + UP, MID_X, MID_Y - 86, 'x', INK(1));
		centred(dst, STRAIGHT + LEFT, MID_X - 92, MID_Y, 'y', INK(2));
		centred(dst, STRAIGHT + RIGHT, MID_X + 68, MID_Y - 1, 'y', INK(3));
		centred(dst, STRAIGHT + DOWN, MID_X - 1, MID_Y + 62, 'x', INK(4));
	} else {
		centred(dst, STRAIGHT + FORWARD, MID_X - 1, PAD_Y + 11, 'x', INK(1));
		show(dst, STRAIGHT + TURNS, MID_X - 90, PAD_Y + 35, 3, ink(look, down == 2 || down == 3));
		if (compass_now() > 0) { /* slanted in the rooms, as the game draws it */
			bool flat = Naya_now.game->diagonalmovement;
			show(dst, (flat ? STRAIGHT : SLANTED) + compass_now(), flat ? 1 : -3, PAD_Y + PAD_H - 58, 1, still);
		}
	}
#undef INK
}

/* presses the keys; which one is held (0: none) */
static int pad(void)
{
	Way way[4];
	int n = ways(way), touched = 0;
	for (int k = 0; k < n; k++) {
		if (PortHooks_touchArea(way[k].x, way[k].y, way[k].w, way[k].h, way[k].label)) {
			PortHooks_key((uint32_t)way[k].key);
			touched = k + 1;
		}
	}
	return touched;
}

static int scan_word(void)
{
	const gameclass *g = Naya_now.game;
	if (g->scantype > 0 && Naya_now.gfx->background != 1) {
		return ASK_WORD;
	}
	return g->newgameplusmode == 1 ? SPIN_WORD : SCAN_WORD;
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	static int down; /* the button that is held: 1-4 the ways, 5 jump, 6 scan, 7 view */
	Look look = look_now();
	bool play = !Naya_titles && Naya_now.game != NULL;
	bool ready = Naya_now.gfx != NULL && Naya_now.gfx->images->length > 26 && Naya_now.gfx->bfontlen2->length == 256; /* its pictures are made */
	parts_of_language();
	PortHooks_rect(dst, 0, 0, 320, 240, look.back);
	if (ready) {
		show(dst, GROUND, 0, 0, 1, look.line);
		arrows(dst, &look, down);
	}
	int held = pad();
	if (slanted(dst, ready, SIDE_X, play ? 4 : 44, "jump", play ? JUMP_WORD : OK_WORD, &look, down == 5)) {
		PortHooks_key(KEY_JUMP);
		held = 5;
	}
	if (!play) { /* the language of the texts (port/lang), on the menus, over the pad */
		PortHooks_languagePicker(dst, 8, 8, 220, 26);
	}
	if (play) {
		/* (-1: she has not found the scanner yet; the game does not name the key either) */
		if (Naya_now.game->scantype > -1 && slanted(dst, ready, SIDE_X, 62, "scan", scan_word(), &look, down == 6)) {
			PortHooks_key(KEY_SCAN);
			held = 6;
		}
		if (PortHooks_touchArea(SIDE_X + 8, 190, 80, 50, "view")) {
			PortHooks_key(KEY_VIEW);
			held = 7;
		}
		if (ready) {
			PortHooks_rect(dst, SIDE_X + 14, 200, 64, 32, ink(&look, down == 7));
			PortHooks_rect(dst, SIDE_X + 16, 202, 60, 28, look.box);
			show(dst, KEYS_WORD, SIDE_X + 14, 200, 1, ink(&look, down == 7));
			if (Naya_now.gfx->background < 3) { /* as the game writes them (5, 12 and 11, 30) */
				int lives = (int)Naya_now.game->lives;
				show(dst, NUMBER + (lives < 0 ? 0 : lives > 99 ? 99 : lives), 6, 4, 1, ink(&look, false));
				show(dst, LIVES_WORD, 6, 4, 1, ink(&look, false));
			}
		}
	}
	down = held;
	return true;
}
