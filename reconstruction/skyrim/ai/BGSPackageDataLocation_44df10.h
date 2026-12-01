// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataLocation, Function44df10, unk00, unk08, unk10: GUESS(low)
// Function4a48c0: GUESS(low)
#pragma once

#include <cstdint>

void Function4a48c0(void* a_obj);

class BGSPackageDataLocation
{
public:
    void Function44df10();  // 0x44df10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};
