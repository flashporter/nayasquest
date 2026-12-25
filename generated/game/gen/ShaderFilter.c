/* flash/filters/ShaderFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ShaderFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)ShaderFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)ShaderFilter_applyTo,
	.BitmapFilter_padX = (void *)BitmapFilter_padX,
	.BitmapFilter_padY = (void *)BitmapFilter_padY,
	.BitmapFilter_filterKey = (void *)BitmapFilter_filterKey,
	.BitmapFilter_sigKey = (void *)BitmapFilter_sigKey,
	.BitmapFilter_gpuScratch = (void *)BitmapFilter_gpuScratch,
};
static const As3GcRef ShaderFilter_gcRefs[] = {
	{(uint16_t)offsetof(ShaderFilter, shader), 0},
};
const As3Class ShaderFilter_class = {
	"ShaderFilter", &BitmapFilter_class, NULL,
	.gvt = &ShaderFilter_gvt,
	.gcRefs = ShaderFilter_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.filters::ShaderFilter",
};

ShaderFilter *ShaderFilter_new(Shader *shader)
{
	ShaderFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShaderFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	ShaderFilter_fields((ShaderFilter *)self);
	ShaderFilter_ctor(self, shader);
	return self;
}

void ShaderFilter_ctor(ShaderFilter *self, Shader *shader)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	AS3_STORE_FIELD(Shader *, self, self->shader, shader);
}

BitmapFilter *ShaderFilter_clone(ShaderFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)ShaderFilter_new(self->shader);
	return NULL;
}

void ShaderFilter_applyTo(ShaderFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	BitmapData_copyPixels((BitmapData *)target, (const BitmapData *)source, (*sourceRect), (*destPoint), false);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ShaderFilter_fields(ShaderFilter *self)
{
}

void ShaderFilter_static_init(void)
{
}
