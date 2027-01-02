/* §3_early level _mp3$4a81e739042a6fdbc7c9e78abb5cf197-547544006§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_gvt = {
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
static const As3GcRef _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_gcRefs[] = {
	{(uint16_t)offsetof(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006, _listeners), 1},
	{(uint16_t)offsetof(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006, _dispatchTarget), 1},
	{(uint16_t)offsetof(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006, _pcm), 0},
	{(uint16_t)offsetof(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006, url), 0},
	{(uint16_t)offsetof(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006, id3), 0},
};
const As3Class _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_class = {
	"_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006", &Sound_class, (void *(*)(void))_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_new,
	.gvt = &_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_gvt,
	.gcRefs = _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_gcRefs,
	.gcRefCount = 5,
};

_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006 *_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_new(void)
{
	if (!_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_inited)
		_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_static_init();
	_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_ctor(self);
	return self;
}

void _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_ctor(_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/49_§3_early level _mp3$4a81e739042a6fdbc7c9e78abb5cf197-547544006§.mp3");
}

bool _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_inited;
void _3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_static_init(void)
{
	if (_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_inited)
		return;
	_3_early_level__mp3$4a81e739042a6fdbc7c9e78abb5cf197_547544006_inited = true;
	Sound_static_init();
}
