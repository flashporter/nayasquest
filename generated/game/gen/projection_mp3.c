/* projection_mp3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT projection_mp3_gvt = {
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
static const As3GcRef projection_mp3_gcRefs[] = {
	{(uint16_t)offsetof(projection_mp3, _listeners), 1},
	{(uint16_t)offsetof(projection_mp3, _dispatchTarget), 1},
	{(uint16_t)offsetof(projection_mp3, _pcm), 0},
	{(uint16_t)offsetof(projection_mp3, url), 0},
	{(uint16_t)offsetof(projection_mp3, id3), 1},
};
const As3Class projection_mp3_class = {
	"projection_mp3", &Sound_class, (void *(*)(void))projection_mp3_new,
	.gvt = &projection_mp3_gvt,
	.gcRefs = projection_mp3_gcRefs,
	.gcRefCount = 5,
};

projection_mp3 *projection_mp3_new(void)
{
	if (!projection_mp3_inited)
		projection_mp3_static_init();
	projection_mp3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &projection_mp3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	projection_mp3_ctor(self);
	return self;
}

void projection_mp3_ctor(projection_mp3 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/3_projection_mp3.mp3");
}

bool projection_mp3_inited;
void projection_mp3_static_init(void)
{
	if (projection_mp3_inited)
		return;
	projection_mp3_inited = true;
	Sound_static_init();
}
