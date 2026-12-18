/* what the files of port/common share */
#ifndef NAYASQUEST_PORT_H
#define NAYASQUEST_PORT_H
#include "game/game.h"
#include "flash/gpu.h"

/* the game's objects, once they have been drawn (Main.c) */
typedef struct NayaParts {
	graphicsclass *gfx;
	mapclass *map;
	gameclass *game;
} NayaParts;
extern NayaParts Naya_now;

/* what is drawn now: it says where a tile stands in space (depth_of_rooms.h) */
enum { NAYA_FLAT, NAYA_ROOM, NAYA_TURNED, NAYA_WOBBLE, NAYA_HEX };
extern int Naya_view;
extern bool Naya_titles; /* the title screen is shown, not the game */

#endif
