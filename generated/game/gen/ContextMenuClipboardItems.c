/* flash/ui/ContextMenuClipboardItems.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ContextMenuClipboardItems_class = {
	"ContextMenuClipboardItems", NULL, (void *(*)(void))ContextMenuClipboardItems_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::ContextMenuClipboardItems",
};

ContextMenuClipboardItems *ContextMenuClipboardItems_new(void)
{
	ContextMenuClipboardItems *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContextMenuClipboardItems_class;
	ContextMenuClipboardItems_fields((ContextMenuClipboardItems *)self);
	ContextMenuClipboardItems_ctor(self);
	return self;
}

void ContextMenuClipboardItems_ctor(ContextMenuClipboardItems *self)
{
}

ContextMenuClipboardItems *ContextMenuClipboardItems_clone(ContextMenuClipboardItems *self)
{
	ContextMenuClipboardItems *c = NULL;
	AS3_SELF(self);
	c = ContextMenuClipboardItems_new();
	AS3_NN(ContextMenuClipboardItems *, c)->copy = self->copy;
	AS3_NN(ContextMenuClipboardItems *, c)->cut = self->cut;
	AS3_NN(ContextMenuClipboardItems *, c)->paste = self->paste;
	AS3_NN(ContextMenuClipboardItems *, c)->clear = self->clear;
	AS3_NN(ContextMenuClipboardItems *, c)->selectAll = self->selectAll;
	return c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenuClipboardItems_fields(ContextMenuClipboardItems *self)
{
	self->copy = false;
	self->cut = false;
	self->paste = false;
	self->clear = false;
	self->selectAll = true;
}

void ContextMenuClipboardItems_static_init(void)
{
}
