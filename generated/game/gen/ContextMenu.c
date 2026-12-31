/* flash/ui/ContextMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ContextMenu_gvt = {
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
static const As3GcRef ContextMenu_gcRefs[] = {
	{(uint16_t)offsetof(ContextMenu, _listeners), 1},
	{(uint16_t)offsetof(ContextMenu, _dispatchTarget), 1},
	{(uint16_t)offsetof(ContextMenu, customItems), 0},
	{(uint16_t)offsetof(ContextMenu, builtInItems), 0},
	{(uint16_t)offsetof(ContextMenu, items), 0},
	{(uint16_t)offsetof(ContextMenu, clipboardItems), 0},
	{(uint16_t)offsetof(ContextMenu, link), 0},
};
const As3Class ContextMenu_class = {
	"ContextMenu", &EventDispatcher_class, (void *(*)(void))ContextMenu_new,
	.gvt = &ContextMenu_gvt,
	.gcRefs = ContextMenu_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.ui::ContextMenu",
};

ContextMenu *ContextMenu_new(void)
{
	if (!ContextMenu_inited)
		ContextMenu_static_init();
	ContextMenu *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContextMenu_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ContextMenu_fields((ContextMenu *)self);
	ContextMenu_ctor(self);
	return self;
}

void ContextMenu_ctor(ContextMenu *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

bool ContextMenu_get_isSupported(void)
{
	return false;
	return false;
}

void ContextMenu_hideBuiltInItems(ContextMenu *self)
{
	ContextMenuBuiltInItems *_t1;
	ContextMenuBuiltInItems *_t2;
	ContextMenuBuiltInItems *_t3;
	ContextMenuBuiltInItems *_t4;
	ContextMenuBuiltInItems *_t5;
	ContextMenuBuiltInItems *_t6;
	AS3_SELF(self);
	_t1 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t1)->forwardAndBack = ((_t2 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t2)->loop = ((_t3 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t3)->play = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->print = false)))));
	_t4 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t4)->quality = ((_t5 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t5)->rewind = ((_t6 = self->builtInItems, AS3_NN(ContextMenuBuiltInItems *, _t6)->save = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->zoom = false)))));
}

ContextMenu *ContextMenu_clone(ContextMenu *self)
{
	ContextMenu *c = NULL;
	ContextMenuItem *item = NULL;
	uint32_t _i1;
	As3List *_l1;
	ContextMenu *_t2;
	ContextMenu *_t3;
	AS3_SELF(self);
	c = ContextMenu_new();
	/* its own entries, so a change to the copy does not reach this menu */
	for (_l1 = list_values(self->customItems), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		item = AS3_ITEM_TO(ContextMenuItem *, List_get(_l1, _i1), List_getObj(_l1, _i1), &ContextMenuItem_class);
		List_push(AS3_NN(As3List *, AS3_NN(ContextMenu *, c)->customItems), any_obj(ContextMenuItem_clone((ContextMenuItem *)item)));
	}
	_t2 = c, AS3_STORE_FIELD(ContextMenuBuiltInItems *, AS3_NN(ContextMenu *, _t2), AS3_NN(ContextMenu *, _t2)->builtInItems, ContextMenuBuiltInItems_clone((ContextMenuBuiltInItems *)self->builtInItems));
	_t3 = c, AS3_STORE_FIELD(ContextMenuClipboardItems *, AS3_NN(ContextMenu *, _t3), AS3_NN(ContextMenu *, _t3)->clipboardItems, ContextMenuClipboardItems_clone((ContextMenuClipboardItems *)self->clipboardItems));
	AS3_NN(ContextMenu *, c)->clipboardMenu = self->clipboardMenu;
	AS3_STORE_FIELD(URLRequest *, AS3_NN(ContextMenu *, c), AS3_NN(ContextMenu *, c)->link, self->link);
	return c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenu_fields(ContextMenu *self)
{
	AS3_STORE_FIELD(As3List *, self, self->customItems, List_new());
	AS3_STORE_FIELD(ContextMenuBuiltInItems *, self, self->builtInItems, ContextMenuBuiltInItems_new());
	AS3_STORE_FIELD(As3List *, self, self->items, List_new());
	AS3_STORE_FIELD(ContextMenuClipboardItems *, self, self->clipboardItems, ContextMenuClipboardItems_new());
	self->clipboardMenu = false;
	AS3_STORE_FIELD(URLRequest *, self, self->link, NULL);
}

bool ContextMenu_inited;
void ContextMenu_static_init(void)
{
	if (ContextMenu_inited)
		return;
	ContextMenu_inited = true;
	EventDispatcher_static_init();
}
