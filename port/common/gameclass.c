/* NAYA'S QUEST: the key hints, the compass and the lives are on the lower screen (PortHooks.c), not over the room any more. What
   the game says (talk, finds, errors) stays above. ADAPTATION: Flash has one screen */
#include "nayasquest_port.h"

/* as2c-base: 54e732bc14ca */
void gameclass_drawgui(gameclass *self, mapclass *param1, graphicsclass *param2)
{
	(void)self, (void)param1, (void)param2;
}
