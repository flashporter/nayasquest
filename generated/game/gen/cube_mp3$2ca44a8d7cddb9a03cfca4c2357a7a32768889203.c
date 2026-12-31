/* cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_gcRefs[] = {
	{(uint16_t)offsetof(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203, _listeners), 1},
	{(uint16_t)offsetof(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203, _dispatchTarget), 1},
	{(uint16_t)offsetof(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203, _pcm), 0},
	{(uint16_t)offsetof(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203, url), 0},
	{(uint16_t)offsetof(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203, id3), 1},
};
const As3Class cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_class = {
	"cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203", &Sound_class, (void *(*)(void))cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_new,
	.gvt = &cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_gvt,
	.gcRefs = cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_gcRefs,
	.gcRefCount = 5,
};

cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203 *cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_new(void)
{
	if (!cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_inited)
		cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_static_init();
	cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_ctor(self);
	return self;
}

void cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_ctor(cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/15_cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203.mp3");
}

bool cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_inited;
void cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_static_init(void)
{
	if (cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_inited)
		return;
	cube_mp3$2ca44a8d7cddb9a03cfca4c2357a7a32768889203_inited = true;
	Sound_static_init();
}
