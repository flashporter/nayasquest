/* NAYA'S QUEST in 3D. The game's puzzle is that its picture has no depth: two blocks that seem to touch may be far apart, one
   low and near, the other high and far. Every tile is drawn for a cell of the map, so its true place is known, and the 3D
   shows it: whoever looks at the 3D sees the gaps without the scanner (that is wanted). Nothing is guessed from the picture.
   ADAPTATION: Flash has no stereo picture. The left eye's picture is the game's own.

   THE SPACE. Cell i, j has its middle on the ground at  x = ax * i - bx * j + X0,  y = ay * i + by * j + Y0  of the picture, and
   a thing H pixels above the ground is drawn H pixels higher. (The rooms: 16, 8 and 16, 8; a turned room has others.) The
   ground is seen from 30 degrees above, so one pixel down on it is 1.732 nearer, and one pixel up a wall 0.577 nearer.
   A block is a box of three faces that meet (flash.h StereoField planes), the same shape that all its neighbours have: blocks that
   touch in space touch for both eyes, and blocks that do not are apart. A door is a standing plane. What stands
   (Naya, trees, lamps, light) has one depth, the ground's under its foot: a trunk one pixel wide must not break where the shift of a
   plane goes on to the next pixel. What lies (shadow, guides) lies. It is all pixel art: StereoField.crisp. */
#ifndef NAYASQUEST_DEPTH_H
#define NAYASQUEST_DEPTH_H
#include "nayasquest_port.h"

/* the shift of a depth, for a Stereo_maxShift of 8: the ground at the line SCREEN of the picture is on the screen, the back of the
   room is behind it and its front a little before it. The lines of the background are behind everything, the writing before
   everything (it is in a picture of twice the size: its shift is half of it here) */
static const float SCREEN = 148, SHIFT = 0.05f, BEHIND = 8, WRITING = -8;
static const float TOP = 15, LYING = 20.5f, MIDDLE = 73; /* where in a tile's picture its top, or a lying tile, has its middle; Y0 */
static const float FOOT_TILE = 32, FOOT_SPRITE = 55; /* and where what stands in it has its foot */

typedef struct Room {
	float ax, ay, bx, by; /* one cell on in the picture */
	float x0, y0;         /* the middle of cell 0, 0 on the ground */
	float ground, wall;   /* depth of a pixel down, of a pixel up */
} Room;

/* the steps of the seven turns (graphicsclass.drawmap_3drotate: _loc3_ _loc8_ _loc4_ _loc9_, and its place _loc5_ _loc7_) */
static const int8_t TURN[7][6] = {
	{21, 0, 0, 14, -89, 10}, {20, 6, 4, 12, -56, 0}, {18, 10, 6, 10, -33, 0}, {16, 16, 8, 8, 0, 0},
	{10, 18, 10, 6, 33, 0}, {6, 20, 12, 4, 56, 0}, {0, 21, 14, 0, 89, 10}};

static Room room_now(void)
{
	Room r = {16, 8, 16, 8, 160 + (float)Naya_now.map->xoffset, MIDDLE + (float)Naya_now.map->yoffset, 1.732f, 0.577f};
	if (Naya_view == NAYA_TURNED) {
		int k = Naya_now.game->rotation3d + 3;
		const int8_t *t = TURN[k < 0 ? 0 : k > 6 ? 6 : k];
		r.ax = t[0], r.bx = t[1], r.ay = t[2], r.by = t[3], r.x0 += t[4], r.y0 += t[5];
	} else if (Naya_view == NAYA_WOBBLE && Naya_now.game->squishstate > 0) {
		r.ax = r.bx = 16 - 8 * (float)Naya_now.game->squish;
	} else if (Naya_view == NAYA_HEX) { /* seen from lower */
		r.ax = r.bx = 22, r.ay = r.by = 5, r.y0 += 45, r.ground = 2.6f, r.wall = 0.2f;
	}
	return r;
}

/* at + perX * x + perY * y, given as depths */
static void plane_of(float *out, float at, float perX, float perY)
{
	out[0] = -at * SHIFT, out[1] = -perX * SHIFT, out[2] = -perY * SHIFT;
}

/* the top of a block, H above the ground, or what lies there */
static void lying(const Room *r, float *out, float h)
{
	plane_of(out, r->ground * (h - SCREEN) + r->wall * h, 0, r->ground);
}

/* a standing plane on the ground line through x, y with this slope */
static void standing(const Room *r, float *out, float x, float y, float slope)
{
	float per = r->ground + r->wall;
	plane_of(out, per * (y - slope * x) - r->ground * SCREEN, per * slope, -r->wall);
}

static void show(StereoField *f)
{
	f->crisp = true;
	Stereo_field(f);
}

static void one_plane(const float *p)
{
	StereoField f;
	memset(&f, 0, sizeof f);
	f.at = p[0], f.perX = p[1], f.perY = p[2];
	show(&f);
}

/* what stands with its foot at y of the picture in a cell with its middle on the ground at cy */
static void upright(const Room *r, float cy, float foot)
{
	float p[3];
	standing(r, p, 0, cy, 0);
	p[0] += p[2] * foot, p[2] = 0;
	one_plane(p);
}

/* a block whose cell has its middle on the ground at x, y; top: how high it is. walls: only the sides of a high one */
static void block(const Room *r, float x, float y, float top, bool walls)
{
	StereoField f;
	memset(&f, 0, sizeof f);
	float frontX = x + (r->ax - r->bx) / 2, frontY = y + (r->ay + r->by) / 2;
	if (!walls) {
		lying(r, f.plane[f.planes++], top);
	}
	if (r->ax > 1) {
		standing(r, f.plane[f.planes++], frontX, frontY, r->ay / r->ax);
	}
	if (r->bx > 1) {
		standing(r, f.plane[f.planes++], frontX, frontY, -r->by / r->bx);
	}
	if (f.planes == 1) {
		one_plane(f.plane[0]);
	} else {
		show(&f);
	}
}

/* the tiles: what each is (the sheet 19_tiles.png, and the turned blocks after it) */
enum { BLOCK, WALLS, LIES, STANDS, NAYA, SHADOW };
static int kind_of(int n)
{
	if (n >= 160 && n < 280) {
		return NAYA;
	}
	if (n == 113) {
		return SHADOW;
	}
	if ((n >= 93 && n <= 97) || (n >= 114 && n <= 117) || (n >= 134 && n <= 137)) {
		return STANDS; /* the cubes to find */
	}
	if ((n >= 26 && n <= 31) || (n >= 46 && n <= 51) || (n >= 66 && n <= 71) || (n >= 120 && n <= 125) || (n >= 320 && n < 340)) {
		return WALLS;
	}
	if ((n >= 16 && n <= 19) || (n >= 36 && n <= 39) || (n >= 56 && n <= 59) || n == 92 || (n >= 109 && n <= 112) || (n >= 129 && n <= 131) ||
		(n >= 149 && n <= 151)) {
		return LIES;
	}
	return BLOCK;
}

static bool Depth_on(void)
{
	return Stereo_maxShift > 0 && Naya_view != NAYA_FLAT && Naya_now.map != NULL;
}

/* a tile of cell i, j with its corner at x, y */
static void Depth_tile(int i, int j, int y, int n)
{
	Room r = room_now();
	const gameclass *g = Naya_now.game;
	int kind = kind_of(n);
	if (kind == STANDS && g->collectedcube > 0 && i == g->px && j == g->py) {
		i = g->cubex, j = g->cubey; /* the one she has taken */
	}
	float cx = r.x0 + r.ax * (float)i - r.bx * (float)j, cy = r.y0 + r.ay * (float)i + r.by * (float)j, p[3];
	if (kind == NAYA || kind == SHADOW) { /* between two cells while she walks */
		float far = (float)(g->pxoff + g->pyoff) * (Naya_view == NAYA_HEX ? 0.625f : 1);
		cy -= far;
	}
	switch (kind) {
	case BLOCK:
		block(&r, cx, cy, cy - ((float)y + TOP), false);
		return;
	case WALLS:
		block(&r, cx, cy, 0, true);
		return;
	case LIES:
		lying(&r, p, cy - ((float)y + LYING));
		break;
	case SHADOW:
		lying(&r, p, cy - ((float)y + TOP));
		break;
	default:
		upright(&r, cy, (float)y + FOOT_TILE);
		return;
	}
	one_plane(p);
}

/* a plane through three corners of a cell with its middle on the ground at cx, cy: the left, back, right, front one (0 to 3),
   each at a height above the ground */
static void leaning(const Room *r, float *out, float cx, float cy, const int corner[3], const float h[4])
{
	const float px[4] = {-(r->ax + r->bx) / 2, (r->bx - r->ax) / 2, (r->ax + r->bx) / 2, (r->ax - r->bx) / 2};
	const float py[4] = {(r->by - r->ay) / 2, -(r->ay + r->by) / 2, (r->ay - r->by) / 2, (r->ay + r->by) / 2};
	float x[3], y[3], d[3];
	for (int k = 0; k < 3; k++) {
		int c = corner[k];
		x[k] = cx + px[c], y[k] = cy + py[c] - h[c], d[k] = r->ground * (cy + py[c] - SCREEN) + r->wall * h[c];
	}
	float x1 = x[1] - x[0], y1 = y[1] - y[0], d1 = d[1] - d[0], x2 = x[2] - x[0], y2 = y[2] - y[0], d2 = d[2] - d[0];
	float det = x1 * y2 - x2 * y1, perX = (d1 * y2 - d2 * y1) / det, perY = (x1 * d2 - x2 * d1) / det;
	plane_of(out, d[0] - perX * x[0] - perY * y[0], perX, perY);
}

/* A PIECE OF A ROOF on a cell whose top is `top` above the ground: `up` says which of its corners (left, back, right, front) are
   one step higher. Its sides go on from the wall under it */
static void roof(const Room *r, float cx, float cy, float top, const char *up)
{
	static const int LEFT_HALF[3] = {0, 1, 3}, RIGHT_HALF[3] = {1, 2, 3};
	enum { STEP = 8 };
	float h[4];
	for (int k = 0; k < 4; k++) {
		h[k] = top + (up[k] == '1' ? STEP : 0);
	}
	StereoField f;
	memset(&f, 0, sizeof f);
	leaning(r, f.plane[f.planes++], cx, cy, LEFT_HALF, h);
	if (h[0] + h[2] != h[1] + h[3]) { /* two slopes that meet in a line from its back to its front */
		leaning(r, f.plane[f.planes++], cx, cy, RIGHT_HALF, h);
	} else {
		float frontX = cx + (r->ax - r->bx) / 2, frontY = cy + (r->ay + r->by) / 2;
		standing(r, f.plane[f.planes++], frontX, frontY, r->ay / r->ax);
		standing(r, f.plane[f.planes++], frontX, frontY, -r->by / r->bx);
	}
	show(&f);
}

/* the pictures that are no thing of their own but a piece of the house (indoors: 16, 8 and 16, 8). false: another picture */
static bool house_piece(const Room *r, float cx, float cy, int y, int n)
{
	float top = cy - ((float)y + FOOT_SPRITE);
	switch (n) {
	case 23: case 40:
		roof(r, cx, cy, top, "1100");
		return true;
	case 24:
		roof(r, cx, cy, top, "0011");
		return true;
	case 25: case 41:
		roof(r, cx, cy, top, "0110");
		return true;
	case 26:
		roof(r, cx, cy, top, "1001");
		return true;
	case 42:
		roof(r, cx, cy, top, "1110");
		return true;
	case 27: case 60:
		block(r, cx, cy, top + 8, false);
		return true;
	case 32: case 43: case 44: case 48: case 49: /* a window, a door: on both walls of the block */
		block(r, cx, cy, 0, true);
		return true;
	default:
		return false;
	}
}

/* a picture of 64 x 64 that stands in cell i, j */
static void Depth_sprite(int i, int j, int y, int n)
{
	Room r = room_now();
	float p[3], slope = 0;
	if (n == 34 || n == 52) { /* a wall: it is drawn for the cell before it */
		j--;
	}
	if ((n >= 5 && n <= 16) || n == 34 || n == 52) {
		slope = r.ax > 1 ? r.ay / r.ax : 0; /* a door across one way */
	} else if (n >= 80 && n <= 91) {
		slope = r.bx > 1 ? -r.by / r.bx : 0; /* across the other */
	}
	float cx = r.x0 + r.ax * (float)i - r.bx * (float)j, cy = r.y0 + r.ay * (float)i + r.by * (float)j;
	if (Naya_view == NAYA_ROOM && house_piece(&r, cx, cy, y, n)) {
		return;
	}
	if (slope == 0) {
		upright(&r, cy, (float)y + FOOT_SPRITE);
		return;
	}
	standing(&r, p, cx, cy, slope);
	one_plane(p);
}

/* one of the scanner's lines from a block down to the ground: the edge of cell i, j at its left or right (0) or in front (1) */
static void Depth_edge(int i, int j, int front)
{
	Room r = room_now();
	float p[3], half = (r.ay + r.by) / 2;
	standing(&r, p, 0, r.y0 + r.ay * (float)i + r.by * (float)j + (front ? half : 0), 0);
	one_plane(p);
}

static void Depth_end(void)
{
	Stereo_field(NULL);
}

#endif
