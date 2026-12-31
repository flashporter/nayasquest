/* §4_med level_mp3$493f83c495055b709e2aa28beec42ab1594352978§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_gvt = {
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
static const As3GcRef _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_gcRefs[] = {
	{(uint16_t)offsetof(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978, _listeners), 1},
	{(uint16_t)offsetof(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978, _dispatchTarget), 1},
	{(uint16_t)offsetof(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978, _pcm), 0},
	{(uint16_t)offsetof(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978, url), 0},
	{(uint16_t)offsetof(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978, id3), 1},
};
const As3Class _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_class = {
	"_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978", &Sound_class, (void *(*)(void))_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_new,
	.gvt = &_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_gvt,
	.gcRefs = _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_gcRefs,
	.gcRefCount = 5,
};

_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978 *_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_new(void)
{
	if (!_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_inited)
		_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_static_init();
	_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_ctor(self);
	return self;
}

void _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_ctor(_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/10_§4_med level_mp3$493f83c495055b709e2aa28beec42ab1594352978§.mp3");
}

bool _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_inited;
void _4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_static_init(void)
{
	if (_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_inited)
		return;
	_4_med_level_mp3$493f83c495055b709e2aa28beec42ab1594352978_inited = true;
	Sound_static_init();
}
