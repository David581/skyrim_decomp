// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRef, unk10: GUESS(low)
// Function4a64c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function4a64c0(void* a_ptr);

class BGSPackageDataRef
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10

    void Function453f50();
};
static_assert(offsetof(BGSPackageDataRef, unk10) == 0x10, "BGSPackageDataRef::unk10 offset");
