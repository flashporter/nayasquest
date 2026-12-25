/* PortHooks.c (written by tools/port.py: the default per-game hooks, platform/flash/port_hooks.h;
   a game replaces them in port/common, port/3ds or port/pc) */
#include "../game.h"
#include "platform/flash/port_hooks.h"

bool PortHooks_drawBottom(BitmapData *dst)
{
	(void)dst;
	return false; /* the lower screen shows the stage */
}

bool PortHooks_layer(void *object, float *depth)
{
	(void)object, (void)depth;
	return true; /* (asked only when the game's port/ has its own: port_hooks.h) */
}

void PortHooks_drawOver(BitmapData *stage)
{
	(void)stage;
}

Any PortHooks_state(void)
{
	return ANY_NULL; /* no state configured (port.json "hooks") */
}

Any PortHooks_camera(void)
{
	return ANY_NULL; /* not configured (port.json "hooks") */
}

Any PortHooks_mouse(void)
{
	return ANY_NULL; /* not configured (port.json "hooks") */
}

Number PortHooks_stageWidth(void)
{
	return 0; /* not configured (port.json "hooks") */
}

Number PortHooks_score(void)
{
	return 0; /* not configured (port.json "hooks") */
}
