// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Owner: no evidence for another class; the file's class is kept and no base is invented.
// GFxEditTextCharacter, Functiond93fb0: GUESS(low)
// unk00 through unk30, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxEditTextCharacter
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void*         unk38;  // 38

    void* Functiond93fb0();
};
static_assert(offsetof(GFxEditTextCharacter, unk38) == 0x38, "GFxEditTextCharacter::unk38 offset");
