// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8bf20 BSLookIKNote::Functionf8bf20
// CI hash: 0xf8bf20 ?Functionf8bf20@BSLookIKNote@@QEAAHPEAXH@Z
// Adapted bodies: none
#include "BSLookIKNote_f8bf20.h"

// Calls the function pointer stored at offset 0x18 with this, a_p, a_count elements of
// four bytes each, a local value 4 and flag 1; adds the returned count to total08 and
// returns that count.
std::int32_t BSLookIKNote::Functionf8bf20(void* a_p, std::int32_t a_count)
{
    std::int32_t elemSize = 4;
    std::int32_t written = fn18(this, a_p, a_count * 4, &elemSize, 1);
    total08 += written;
    return written;
}
