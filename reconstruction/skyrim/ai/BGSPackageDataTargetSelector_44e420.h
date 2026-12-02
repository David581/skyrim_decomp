// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataTargetSelector, Function44e420, Function4a6070: GUESS(low)
// unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSPackageDataTargetSelector
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10

    void Function44e420();
    static void Function4a6070(void* a_target);
};
static_assert(offsetof(BGSPackageDataTargetSelector, unk10) == 0x10, "unk10 offset");
