/* NAYA'S QUEST: every tile, figure and line of the game's picture is drawn with the depth of its place (depth_of_rooms.h) */
#include "nayasquest_port.h"
#include "depth_of_rooms.h"

/* as2c-base: 23250d7e24ef */
void graphicsclass_drawtile(graphicsclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	bool deep = Depth_on();
	if (deep) {
		Depth_tile(self->i, self->j, param2, param3);
	}
	graphicsclass_drawtile__base(self, param1, param2, param3);
	if (deep) {
		Depth_end();
	}
}

/* as2c-base: 56f7b2a557f2 */
void graphicsclass_drawsprite(graphicsclass *self, int32_t param1, int32_t param2, int32_t param3)
{
	bool deep = Depth_on();
	if (deep) {
		Depth_sprite(self->i, self->j, param2, param3);
	}
	graphicsclass_drawsprite__base(self, param1, param2, param3);
	if (deep) {
		Depth_end();
	}
}

/* a line of the moving background begins beside the picture, so that the right eye, which sees it further to the right, has it up
   to its edge */
static void begin_beside(int32_t *x0, int32_t *y0, int32_t x1, int32_t y1)
{
	enum { MORE = 16 };
	int32_t wide = x1 - *x0, down = y1 - *y0;
	if (*x0 == 0 && wide > 0 && down * MORE % wide == 0) {
		*x0 -= MORE, *y0 -= down * MORE / wide;
	}
}

/* as2c-base: 4b50b3d4e704 */
void graphicsclass_drawline(graphicsclass *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7)
{
	if (param5 == 157 && param6 == 109 && param7 == 15) { /* the scanner's lines from a block to the ground */
		bool deep = Depth_on();
		if (deep) {
			int32_t in = param1 - (int32_t)(room_now().x0 - 16) - (self->i - self->j) * 16;
			Depth_edge(self->i, self->j, in > 8 && in < 24);
		}
		graphicsclass_drawline__base(self, param1, param2, param3, param4, param5, param6, param7);
		if (deep) {
			Depth_end();
		}
	} else if (Naya_titles || Naya_view != NAYA_FLAT) {
		begin_beside(&param1, &param2, param3, param4);
		begin_beside(&param3, &param4, param1, param2);
		bool extend = Gpu_noExtend;
		Gpu_noExtend = true;
		int32_t was = Stereo_enter(BEHIND / 8); /* behind everything */
		graphicsclass_drawline__base(self, param1, param2, param3, param4, param5, param6, param7);
		Stereo_leave(was);
		Gpu_noExtend = extend;
	} else {
		graphicsclass_drawline__base(self, param1, param2, param3, param4, param5, param6, param7);
	}
}

/* the three plans beside the room (from the sides, from above) are flat drawings: from here on nothing has depth */
/* as2c-base: 203cae3a5a00 */
void graphicsclass_drawsidebackground(graphicsclass *self, gameclass *param1, int32_t param2)
{
	Naya_view = NAYA_FLAT;
	graphicsclass_drawsidebackground__base(self, param1, param2);
}

/* what the game writes over the finished room (talk, hints, messages) stands a little in front of all of it: from here to the
   end of the picture. The title's writing stays with the title's pictures */
static int32_t before_writing;
static bool writing;

/* as2c-base: 0356b3a4a7ee */
void graphicsclass_movetotextbuffer(graphicsclass *self)
{
	graphicsclass_movetotextbuffer__base(self);
	if (!Naya_titles && !writing) {
		Gpu_stageBitmap(self->textbuffer);
		before_writing = Stereo_enter(WRITING / 8);
		writing = true;
	}
}

/* as2c-base: c7f49208912b */
void graphicsclass_render(graphicsclass *self, gameclass *param1)
{
	if (writing) {
		Stereo_leave(before_writing);
		writing = false;
	}
	graphicsclass_render__base(self, param1);
}
