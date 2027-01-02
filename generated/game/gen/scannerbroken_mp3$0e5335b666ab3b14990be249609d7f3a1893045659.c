/* scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_gvt = {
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
static const As3GcRef scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_gcRefs[] = {
	{(uint16_t)offsetof(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659, _listeners), 1},
	{(uint16_t)offsetof(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659, _dispatchTarget), 1},
	{(uint16_t)offsetof(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659, _pcm), 0},
	{(uint16_t)offsetof(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659, url), 0},
	{(uint16_t)offsetof(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659, id3), 0},
};
const As3Class scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_class = {
	"scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659", &Sound_class, (void *(*)(void))scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_new,
	.gvt = &scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_gvt,
	.gcRefs = scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_gcRefs,
	.gcRefCount = 5,
};

scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659 *scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_new(void)
{
	if (!scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_inited)
		scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_static_init();
	scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_ctor(self);
	return self;
}

void scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_ctor(scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/5_scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659.mp3");
}

bool scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_inited;
void scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_static_init(void)
{
	if (scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_inited)
		return;
	scannerbroken_mp3$0e5335b666ab3b14990be249609d7f3a1893045659_inited = true;
	Sound_static_init();
}
