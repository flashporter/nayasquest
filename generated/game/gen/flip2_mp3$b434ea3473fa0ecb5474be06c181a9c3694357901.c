/* flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_gvt = {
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
static const As3GcRef flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_gcRefs[] = {
	{(uint16_t)offsetof(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901, _listeners), 1},
	{(uint16_t)offsetof(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901, _dispatchTarget), 1},
	{(uint16_t)offsetof(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901, _pcm), 0},
	{(uint16_t)offsetof(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901, url), 0},
	{(uint16_t)offsetof(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901, id3), 1},
};
const As3Class flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_class = {
	"flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901", &Sound_class, (void *(*)(void))flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_new,
	.gvt = &flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_gvt,
	.gcRefs = flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_gcRefs,
	.gcRefCount = 5,
};

flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901 *flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_new(void)
{
	if (!flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_inited)
		flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_static_init();
	flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_ctor(self);
	return self;
}

void flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_ctor(flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/24_flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901.mp3");
}

bool flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_inited;
void flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_static_init(void)
{
	if (flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_inited)
		return;
	flip2_mp3$b434ea3473fa0ecb5474be06c181a9c3694357901_inited = true;
	Sound_static_init();
}
