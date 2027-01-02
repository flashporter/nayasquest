/* §2_slow, outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a-45745042§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_gvt = {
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
static const As3GcRef _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_gcRefs[] = {
	{(uint16_t)offsetof(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042, _listeners), 1},
	{(uint16_t)offsetof(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042, _dispatchTarget), 1},
	{(uint16_t)offsetof(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042, _pcm), 0},
	{(uint16_t)offsetof(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042, url), 0},
	{(uint16_t)offsetof(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042, id3), 0},
};
const As3Class _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_class = {
	"_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042", &Sound_class, (void *(*)(void))_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_new,
	.gvt = &_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_gvt,
	.gcRefs = _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_gcRefs,
	.gcRefCount = 5,
};

_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042 *_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_new(void)
{
	if (!_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_inited)
		_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_static_init();
	_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_ctor(self);
	return self;
}

void _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_ctor(_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/40_§2_slow, outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a-45745042§.mp3");
}

bool _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_inited;
void _2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_static_init(void)
{
	if (_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_inited)
		return;
	_2_slow__outdoors_mp3$34d270d83c8ed4830ac65c4b084c6e8a_45745042_inited = true;
	Sound_static_init();
}
