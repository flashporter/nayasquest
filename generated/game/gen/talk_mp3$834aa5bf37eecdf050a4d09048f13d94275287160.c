/* talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_gvt = {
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
static const As3GcRef talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_gcRefs[] = {
	{(uint16_t)offsetof(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160, _listeners), 1},
	{(uint16_t)offsetof(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160, _dispatchTarget), 1},
	{(uint16_t)offsetof(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160, _pcm), 0},
	{(uint16_t)offsetof(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160, url), 0},
	{(uint16_t)offsetof(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160, id3), 0},
};
const As3Class talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_class = {
	"talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160", &Sound_class, (void *(*)(void))talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_new,
	.gvt = &talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_gvt,
	.gcRefs = talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_gcRefs,
	.gcRefCount = 5,
};

talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160 *talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_new(void)
{
	if (!talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_inited)
		talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_static_init();
	talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_ctor(self);
	return self;
}

void talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_ctor(talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/46_talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160.mp3");
}

bool talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_inited;
void talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_static_init(void)
{
	if (talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_inited)
		return;
	talk_mp3$834aa5bf37eecdf050a4d09048f13d94275287160_inited = true;
	Sound_static_init();
}
