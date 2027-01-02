/* jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_gvt = {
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
static const As3GcRef jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_gcRefs[] = {
	{(uint16_t)offsetof(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114, _listeners), 1},
	{(uint16_t)offsetof(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114, _dispatchTarget), 1},
	{(uint16_t)offsetof(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114, _pcm), 0},
	{(uint16_t)offsetof(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114, url), 0},
	{(uint16_t)offsetof(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114, id3), 0},
};
const As3Class jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_class = {
	"jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114", &Sound_class, (void *(*)(void))jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_new,
	.gvt = &jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_gvt,
	.gcRefs = jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_gcRefs,
	.gcRefCount = 5,
};

jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114 *jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_new(void)
{
	if (!jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_inited)
		jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_static_init();
	jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_ctor(self);
	return self;
}

void jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_ctor(jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/12_jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114.mp3");
}

bool jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_inited;
void jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_static_init(void)
{
	if (jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_inited)
		return;
	jump_mp3$10dd77c8e39eb29c58802fe260a260ee995941114_inited = true;
	Sound_static_init();
}
