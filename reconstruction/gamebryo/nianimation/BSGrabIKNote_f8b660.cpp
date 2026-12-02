// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8b660 BSGrabIKNote::Functionf8b660
// CI hash: 0xf8b660 ?Functionf8b660@BSGrabIKNote@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "BSGrabIKNote_f8b660.h"

// Owner kept as the file's class: the bytes show no destructor, vtable store or factory call.
// Calls the stored callback at offset 0x10 with a_count * 4 as the size and adds its result to unk08.
void BSGrabIKNote::Functionf8b660(void* a_p, std::int32_t a_count)
{
    std::int32_t stride = 4;
    std::int32_t result = unk10(this, a_p, a_count * 4, &stride, 1);
    unk08 += result;
}
