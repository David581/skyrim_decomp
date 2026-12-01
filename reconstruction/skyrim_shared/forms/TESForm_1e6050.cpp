// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1e6050 TESForm::Function1e6050
// Adapted bodies: none
#include "TESForm_1e6050.h"

// Sets or clears bit 0 of the flags word at unk10: set when a_set is true, cleared otherwise.
// The other bits are left unchanged.
void TESForm::Function1e6050(bool a_set)
{
    std::uint32_t flags = unk10;
    unk10 = a_set ? (flags | 1u) : (flags & 0xFFFFFFFEu);
}
