/* §1_ noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_gvt = {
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
static const As3GcRef _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_gcRefs[] = {
	{(uint16_t)offsetof(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271, _listeners), 1},
	{(uint16_t)offsetof(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271, _dispatchTarget), 1},
	{(uint16_t)offsetof(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271, _pcm), 0},
	{(uint16_t)offsetof(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271, url), 0},
	{(uint16_t)offsetof(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271, id3), 0},
};
const As3Class _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_class = {
	"_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271", &Sound_class, (void *(*)(void))_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_new,
	.gvt = &_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_gvt,
	.gcRefs = _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_gcRefs,
	.gcRefCount = 5,
};

_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271 *_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_new(void)
{
	if (!_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_inited)
		_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_static_init();
	_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_ctor(self);
	return self;
}

void _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_ctor(_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/60_§1_ noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271§.mp3");
}

bool _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_inited;
void _1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_static_init(void)
{
	if (_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_inited)
		return;
	_1__noise_mp3$2cda3b4823cd87d610c8e1e0582d9a4b1624630271_inited = true;
	Sound_static_init();
}
