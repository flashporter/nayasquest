/* flash/ui/ContextMenuBuiltInItems.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ContextMenuBuiltInItems_class = {
	"ContextMenuBuiltInItems", NULL, (void *(*)(void))ContextMenuBuiltInItems_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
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
