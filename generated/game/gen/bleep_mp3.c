/* bleep_mp3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bleep_mp3_gvt = {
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
static const As3GcRef bleep_mp3_gcRefs[] = {
	{(uint16_t)offsetof(bleep_mp3, _listeners), 1},
	{(uint16_t)offsetof(bleep_mp3, _dispatchTarget), 1},
	{(uint16_t)offsetof(bleep_mp3, _pcm), 0},
	{(uint16_t)offsetof(bleep_mp3, url), 0},
	{(uint16_t)offsetof(bleep_mp3, id3), 0},
};
const As3Class bleep_mp3_class = {
	"bleep_mp3", &Sound_class, (void *(*)(void))bleep_mp3_new,
	.gvt = &bleep_mp3_gvt,
	.gcRefs = bleep_mp3_gcRefs,
	.gcRefCount = 5,
};

bleep_mp3 *bleep_mp3_new(void)
{
	if (!bleep_mp3_inited)
		bleep_mp3_static_init();
	bleep_mp3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &bleep_mp3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	bleep_mp3_ctor(self);
	return self;
}

void bleep_mp3_ctor(bleep_mp3 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/9_bleep_mp3.mp3");
}

bool bleep_mp3_inited;
void bleep_mp3_static_init(void)
{
	if (bleep_mp3_inited)
		return;
	bleep_mp3_inited = true;
	Sound_static_init();
}
