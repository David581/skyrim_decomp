// Source exposure: binary-analysis (the pinned image listing and a private decompiler hint).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond94d60, GFxEditTextLayout, GFxEditTextState, GFxEditTextOwner, unk110, unk118, unk180, flags, kFlagMask, kLayoutFlagShift, kStateFlagShift: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

// The bit of the collected flag bits this function reports.
constexpr std::uint16_t kFlagMask = 0x01;
// How far each flag word is shifted to line its bit up with the mask.
constexpr unsigned kLayoutFlagShift = 1;
constexpr unsigned kStateFlagShift = 5;

class GFxEditTextLayout
{
public:
    std::uint8_t  unk00[0x88]; // 00
    std::uint16_t flags;       // 88
};

class GFxEditTextState
{
public:
    std::uint8_t  unk00[0x70]; // 00
    std::uint16_t flags;       // 70
};

class GFxEditTextOwner
{
public:
    std::uint8_t       unk00[0x180]; // 00
    GFxEditTextLayout* unk180;       // 180
};

class GFxEditTextCharacter
{
public:
    bool Functiond94d60() const;

    std::uint8_t      unk00[0x110]; // 00
    GFxEditTextState* unk110;       // 110
    GFxEditTextOwner* unk118;       // 118
};
static_assert(offsetof(GFxEditTextCharacter, unk110) == 0x110, "the text state pointer sits at 0x110");
static_assert(offsetof(GFxEditTextCharacter, unk118) == 0x118, "the owner pointer sits at 0x118");
