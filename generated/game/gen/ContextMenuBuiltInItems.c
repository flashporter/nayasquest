/* flash/ui/ContextMenuBuiltInItems.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ContextMenuBuiltInItems_class = {
	"ContextMenuBuiltInItems", NULL, (void *(*)(void))ContextMenuBuiltInItems_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.ui::ContextMenuBuiltInItems",
};

ContextMenuBuiltInItems *ContextMenuBuiltInItems_new(void)
{
	ContextMenuBuiltInItems *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContextMenuBuiltInItems_class;
	ContextMenuBuiltInItems_fields((ContextMenuBuiltInItems *)self);
	ContextMenuBuiltInItems_ctor(self);
	return self;
}

void ContextMenuBuiltInItems_ctor(ContextMenuBuiltInItems *self)
{
}

ContextMenuBuiltInItems *ContextMenuBuiltInItems_clone(ContextMenuBuiltInItems *self)
{
	ContextMenuBuiltInItems *c = NULL;
	AS3_SELF(self);
	c = ContextMenuBuiltInItems_new();
	AS3_NN(ContextMenuBuiltInItems *, c)->forwardAndBack = self->forwardAndBack;
	AS3_NN(ContextMenuBuiltInItems *, c)->loop = self->loop;
	AS3_NN(ContextMenuBuiltInItems *, c)->play = self->play;
	AS3_NN(ContextMenuBuiltInItems *, c)->print = self->print;
	AS3_NN(ContextMenuBuiltInItems *, c)->quality = self->quality;
	AS3_NN(ContextMenuBuiltInItems *, c)->rewind = self->rewind;
	AS3_NN(ContextMenuBuiltInItems *, c)->save = self->save;
	AS3_NN(ContextMenuBuiltInItems *, c)->zoom = self->zoom;
	return c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenuBuiltInItems_fields(ContextMenuBuiltInItems *self)
{
	self->forwardAndBack = true;
	self->loop = true;
	self->play = true;
	self->print = true;
	self->quality = true;
	self->rewind = true;
	self->save = true;
	self->zoom = true;
}

void ContextMenuBuiltInItems_static_init(void)
{
}
