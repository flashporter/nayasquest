/* flash/ui/ContextMenuItem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ContextMenuItem_gvt = {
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
static const As3GcRef ContextMenuItem_gcRefs[] = {
	{(uint16_t)offsetof(ContextMenuItem, _listeners), 1},
	{(uint16_t)offsetof(ContextMenuItem, _dispatchTarget), 1},
	{(uint16_t)offsetof(ContextMenuItem, caption), 0},
};
const As3Class ContextMenuItem_class = {
	"ContextMenuItem", &EventDispatcher_class, NULL,
	.gvt = &ContextMenuItem_gvt,
	.gcRefs = ContextMenuItem_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.ui::ContextMenuItem",
};

ContextMenuItem *ContextMenuItem_new(const char *caption, bool separatorBefore, bool enabled, bool visible)
{
	if (!ContextMenuItem_inited)
		ContextMenuItem_static_init();
	ContextMenuItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContextMenuItem_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ContextMenuItem_fields((ContextMenuItem *)self);
	ContextMenuItem_ctor(self, caption, separatorBefore, enabled, visible);
	return self;
}

void ContextMenuItem_ctor(ContextMenuItem *self, const char *caption, bool separatorBefore, bool enabled, bool visible)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->caption, caption);
	self->separatorBefore = separatorBefore;
	self->enabled = enabled;
	self->visible = visible;
}

ContextMenuItem *ContextMenuItem_clone(ContextMenuItem *self)
{
	AS3_SELF(self);
	return ContextMenuItem_new(self->caption, self->separatorBefore, self->enabled, self->visible);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenuItem_fields(ContextMenuItem *self)
{
}

bool ContextMenuItem_inited;
void ContextMenuItem_static_init(void)
{
	if (ContextMenuItem_inited)
		return;
	ContextMenuItem_inited = true;
	EventDispatcher_static_init();
}
