// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSPackageDataRef, Function453f10: GUESS(low)
// Function4a6070: GUESS(low)
// unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstdint>

// Routine that the target tail-jumps to with the stored pointer.
void Function4a6070(void* a_self);

class BGSPackageDataRef
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10

    void Function453f10();  // 00
};
