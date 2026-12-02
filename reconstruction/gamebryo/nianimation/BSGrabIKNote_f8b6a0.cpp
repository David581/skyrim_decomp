// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8b6a0 BSGrabIKNote::Functionf8b6a0
// CI hash: 0xf8b6a0 ?Functionf8b6a0@BSGrabIKNote@@QEAAX_KH@Z
// Adapted bodies: none
#include "BSGrabIKNote_f8b6a0.h"

// Passes a_count items of four bytes each to the callback at 18 and adds the returned
// count to count08. The callee is a data-member pointer, not a vtable slot: the target
// reads it with one indirection from this. Owner kept as the file's class (no evidence).
void BSGrabIKNote::Functionf8b6a0(std::uint64_t a_arg, std::int32_t a_count)
{
    std::int32_t size = 4;
    std::int32_t added = fn18(this, a_arg, a_count * 4, &size, 1);
    count08 += added;
}
