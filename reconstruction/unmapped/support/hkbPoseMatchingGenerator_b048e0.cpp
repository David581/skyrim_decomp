// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xb048e0 hkbPoseMatchingGenerator::Unk_06
// Adapted bodies: none
#include "hkbPoseMatchingGenerator_b048e0.h"

// Selects the flag matching the key; the second id also clears the first flag.
void hkbPoseMatchingGenerator::Unk_06(void* a_context, const std::uint32_t* a_key)
{
    const std::uint32_t key = *a_key;
    if (key == id0C0) {
        flagD0 = true;
    } else if (key == id0C4) {
        flagE4 = true;
        flagD0 = false;
    }
}
