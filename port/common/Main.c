/* NAYA'S QUEST: which of its views the game draws now (the depth needs it, and the lower screen the game's objects) */
#include "nayasquest_port.h"

NayaParts Naya_now;
int Naya_view;
bool Naya_titles = true;

/* the same choice as the game's own, in the same order */
static int view_of_room(const graphicsclass *gfx, const mapclass *map, const gameclass *game)
{
	if (gfx->background == 3) {
		return NAYA_ROOM;
	}
	if (game->scantype == 4 || (game->newgameplusmode == 1 && gfx->background < 3 && game->enterlevel != 78)) {
		return NAYA_TURNED;
	}
	if (game->scantype == 2) {
		return NAYA_WOBBLE;
	}
	return game->scantype != 1 && !map->movingplatforms && map->hexmode ? NAYA_HEX : NAYA_ROOM;
}

/* as2c-base: 7e65f246c39f */
void Main_gamerender(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5)
{
	Naya_now = (NayaParts){param2, param3, param4};
	Naya_titles = false;
	Gpu_stageBitmap(param2->backbuffer); /* the stage's canvas is made from this one: its draws have depth */
	Naya_view = view_of_room(param2, param3, param4);
	Main_gamerender__base(self, param1, param2, param3, param4, param5);
	Naya_view = NAYA_FLAT;
}

/* as2c-base: b82a4d1b4d38 */
void Main_titlerender(Main *self, KeyPoll *param1, graphicsclass *param2, mapclass *param3, gameclass *param4, entityclass *param5)
{
	Naya_now = (NayaParts){param2, param3, param4};
	Naya_titles = true;
	Gpu_stageBitmap(param2->backbuffer);
	Main_titlerender__base(self, param1, param2, param3, param4, param5);
}
