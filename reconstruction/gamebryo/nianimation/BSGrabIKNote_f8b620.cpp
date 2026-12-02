// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf8b620 BSGrabIKNote::Functionf8b620
// CI hash: 0xf8b620 ?Functionf8b620@BSGrabIKNote@@QEAAXPEAXH@Z
// Adapted bodies: none
#include "BSGrabIKNote_f8b620.h"

// Calls the function pointer stored at +0x10 with a count of 4-byte units and adds the returned count to unk08.
// Owner kept as BSGrabIKNote: the listing alone does not show another owner (no destructor or factory call).
void BSGrabIKNote::Functionf8b620(void* a_buffer, std::int32_t a_count)
{
    std::int32_t units = 4;
    std::int32_t result = fn10(this, a_buffer, a_count * 4, &units, 1);
    unk08 += result;
}
