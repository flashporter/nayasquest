/* squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_gvt = {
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
static const As3GcRef squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_gcRefs[] = {
	{(uint16_t)offsetof(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239, _listeners), 1},
	{(uint16_t)offsetof(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239, _dispatchTarget), 1},
	{(uint16_t)offsetof(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239, _pcm), 0},
	{(uint16_t)offsetof(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239, url), 0},
	{(uint16_t)offsetof(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239, id3), 1},
};
const As3Class squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_class = {
	"squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239", &Sound_class, (void *(*)(void))squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_new,
	.gvt = &squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_gvt,
	.gcRefs = squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_gcRefs,
	.gcRefCount = 5,
};

squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239 *squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_new(void)
{
	if (!squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_inited)
		squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_static_init();
	squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_ctor(self);
	return self;
}

void squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_ctor(squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/27_squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239.mp3");
}

bool squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_inited;
void squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_static_init(void)
{
	if (squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_inited)
		return;
	squishout_mp3$1622bc1c1764789350cb20e5f4b4d0661401676239_inited = true;
	Sound_static_init();
}
