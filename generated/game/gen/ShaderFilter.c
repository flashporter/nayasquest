/* flash/filters/ShaderFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ShaderFilter_gvt = {
	.BitmapFilter_shadowAlone = (void *)BitmapFilter_shadowAlone,
	.BitmapFilter_aloneAt = (void *)BitmapFilter_aloneAt,
	.BitmapFilter_clone = (void *)ShaderFilter_clone,
	.BitmapFilter_isNoOp = (void *)BitmapFilter_isNoOp,
	.BitmapFilter_applyTo = (void *)ShaderFilter_applyTo,
	.BitmapFilter_padX = (void *)ShaderFilter_padX,
	.BitmapFilter_padY = (void *)ShaderFilter_padY,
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
	ShaderFilter *f = NULL;
	AS3_SELF(self);
	f = ShaderFilter_new(self->shader);
	AS3_NN(ShaderFilter *, f)->leftExtension = self->leftExtension;
	AS3_NN(ShaderFilter *, f)->topExtension = self->topExtension;
	AS3_NN(ShaderFilter *, f)->rightExtension = self->rightExtension;
	AS3_NN(ShaderFilter *, f)->bottomExtension = self->bottomExtension;
	return (BitmapFilter *)f;
	return NULL;
}

int32_t ShaderFilter_padX(ShaderFilter *self)
{
	int32_t m = 0;
	AS3_SELF(self);
	m = ((self->leftExtension > self->rightExtension) ? self->leftExtension : self->rightExtension);
	return ((m > 0) ? (((m < BitmapFilter_REACH_MOST) ? m : BitmapFilter_REACH_MOST)) : 0);
	return 0;
}

int32_t ShaderFilter_padY(ShaderFilter *self)
{
	int32_t m = 0;
	AS3_SELF(self);
	m = ((self->topExtension > self->bottomExtension) ? self->topExtension : self->bottomExtension);
	return ((m > 0) ? (((m < BitmapFilter_REACH_MOST) ? m : BitmapFilter_REACH_MOST)) : 0);
	return 0;
}

void ShaderFilter_applyTo(ShaderFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	As3Bytes *_t1;
	void *_t2;
	BitmapData *_t3;
	BitmapData *_t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	AS3_SELF(self);
	if ((((target == NULL) || (source == NULL)) || (sourceRect == NULL)) || (destPoint == NULL)) {
		return;
	}
	if ((self->shader == NULL) || (Shader_get_byteCode(self->shader) == NULL)) {
		BitmapFilter_copyUnfiltered(target, source, sourceRect, destPoint);
		return;
	}
	_t1 = Shader_get_byteCode(self->shader), _t2 = (void *)AS3_NN(Shader *, self->shader)->data, _t3 = target, _t4 = source, _t5 = AS3_INT(sourceRect->x), _t6 = AS3_INT(sourceRect->y), _t7 = AS3_INT(sourceRect->width), _t8 = AS3_INT(sourceRect->height), _t9 = AS3_INT(destPoint->x), ShaderJobNative_runFilter(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, AS3_INT(destPoint->y));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ShaderFilter_fields(ShaderFilter *self)
{
}

void ShaderFilter_static_init(void)
{
}
