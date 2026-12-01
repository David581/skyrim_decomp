// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xef6c60 BSDismemberSkinInstance::Functionef6c60
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6c60.h"

// Calls the callback at +0x18 with a 4-byte element size and the count scaled to bytes,
// then adds the callback's result to the counter at +0x08.
void BSDismemberSkinInstance::Functionef6c60(void* a_arg, std::int32_t a_count)
{
    std::int32_t elemSize = 4;
    std::int32_t n = unk18(this, a_arg, a_count * 4, &elemSize, 1);
    count08 += n;
}
