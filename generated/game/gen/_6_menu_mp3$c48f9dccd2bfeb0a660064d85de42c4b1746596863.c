/* §6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_gvt = {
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
static const As3GcRef _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_gcRefs[] = {
	{(uint16_t)offsetof(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863, _listeners), 1},
	{(uint16_t)offsetof(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863, _dispatchTarget), 1},
	{(uint16_t)offsetof(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863, _pcm), 0},
	{(uint16_t)offsetof(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863, url), 0},
	{(uint16_t)offsetof(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863, id3), 0},
};
const As3Class _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_class = {
	"_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863", &Sound_class, (void *(*)(void))_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_new,
	.gvt = &_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_gvt,
	.gcRefs = _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_gcRefs,
	.gcRefCount = 5,
};

_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863 *_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_new(void)
{
	if (!_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_inited)
		_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_static_init();
	_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_ctor(self);
	return self;
}

void _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_ctor(_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/59_§6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863§.mp3");
}

bool _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_inited;
void _6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_static_init(void)
{
	if (_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_inited)
		return;
	_6_menu_mp3$c48f9dccd2bfeb0a660064d85de42c4b1746596863_inited = true;
	Sound_static_init();
}
