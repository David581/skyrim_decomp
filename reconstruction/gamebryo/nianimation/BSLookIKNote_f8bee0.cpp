// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8bee0 BSLookIKNote::Functionf8bee0
// CI hash: 0xf8bee0 ?Functionf8bee0@BSLookIKNote@@QEAAX_KH@Z
// Adapted bodies: none
#include "BSLookIKNote_f8bee0.h"

// Calls the stored callback with this object, the argument, a_count times 4, a pointer to a stride of 4 and 1,
// then adds the callback's result to the counter at 08. The owner is kept as BSLookIKNote: no callee or vtable
// evidence names another class.
void BSLookIKNote::Functionf8bee0(std::uint64_t a_arg, std::int32_t a_count)
{
    std::int32_t stride = 4;
    std::int32_t result = callback10(this, a_arg, a_count * 4, &stride, 1);
    counter08 += result;
}
