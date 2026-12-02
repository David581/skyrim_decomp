// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8b6e0 BSGrabIKNote::Functionf8b6e0
// CI hash: 0xf8b6e0 ?Functionf8b6e0@BSGrabIKNote@@QEAAX_KH@Z
// Adapted bodies: none
#include "BSGrabIKNote_f8b6e0.h"

// Calls the function pointer stored at 18 with this as the first argument, passing a_count scaled
// by four, and adds the returned value to the member at 08.
void BSGrabIKNote::Functionf8b6e0(std::uint64_t a_arg, std::int32_t a_count)
{
    std::int32_t elementSize = 4;
    unk08 += fn18(this, a_arg, a_count * 4, &elementSize, 1);
}
