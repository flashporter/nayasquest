/* rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_gvt = {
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
static const As3GcRef rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_gcRefs[] = {
	{(uint16_t)offsetof(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841, _listeners), 1},
	{(uint16_t)offsetof(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841, _dispatchTarget), 1},
	{(uint16_t)offsetof(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841, _pcm), 0},
	{(uint16_t)offsetof(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841, url), 0},
	{(uint16_t)offsetof(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841, id3), 0},
};
const As3Class rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_class = {
	"rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841", &Sound_class, (void *(*)(void))rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_new,
	.gvt = &rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_gvt,
	.gcRefs = rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_gcRefs,
	.gcRefCount = 5,
};

rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841 *rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_new(void)
{
	if (!rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_inited)
		rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_static_init();
	rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_ctor(self);
	return self;
}

void rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_ctor(rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/41_rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841.mp3");
}

bool rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_inited;
void rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_static_init(void)
{
	if (rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_inited)
		return;
	rotate_mp3$19b3c87087bfe974bdfb9b051b39c83c1028856841_inited = true;
	Sound_static_init();
}
