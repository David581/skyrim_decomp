// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xf8b620 (gamebryo/nianimation/BSGrabIKNote_f8b620): source copied, names replaced by placeholders.
// 0x1092400 Owner1092400::Function1092400
// CI hash: 0x1092400 ?Function1092400@Owner1092400@@QEAAXPEAXH@Z
#include "Owner1092400.h"

// Calls the function pointer stored at +0x10 with a count of 4-byte units and adds the returned count to unk08.
// Owner kept as Owner1092400: the listing alone does not show another owner (no destructor or factory call).
void Owner1092400::Function1092400(void* a_buffer, std::int32_t a_count)
{
    std::int32_t units = 4;
    std::int32_t result = fn10(this, a_buffer, a_count * 4, &units, 1);
    unk08 += result;
}
