/* NormalTTF.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef NormalTTF_gcRefs[] = {
	{(uint16_t)offsetof(NormalTTF, _dyn), 0},
	{(uint16_t)offsetof(NormalTTF, fontName), 0},
	{(uint16_t)offsetof(NormalTTF, fontStyle), 0},
	{(uint16_t)offsetof(NormalTTF, fontType), 0},
};
const As3Class NormalTTF_class = {
	"NormalTTF", &Font_class, (void *(*)(void))NormalTTF_new,
	.gcRefs = NormalTTF_gcRefs,
	.gcRefCount = 4,
};

NormalTTF *NormalTTF_new(void)
{
	if (!NormalTTF_inited)
		NormalTTF_static_init();
	NormalTTF *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NormalTTF_class;
	Font_fields((Font *)self);
	NormalTTF_ctor(self);
	return self;
}

void NormalTTF_ctor(NormalTTF *self)
{
	SUPER(Font_ctor((Font *)self));
	/* embedded font _assets/63_NormalTTF_AngsanaUPC.ttf */
}

bool NormalTTF_inited;
void NormalTTF_static_init(void)
{
	if (NormalTTF_inited)
		return;
	NormalTTF_inited = true;
	Font_static_init();
}
