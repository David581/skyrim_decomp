// Source exposure: binary-analysis (the pinned image listing and a private decompiler hint).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond94d30, GFxEditTextLayout, GFxEditTextState, GFxEditTextOwner, unk110, unk118, unk180, flags, kFlagMask, kStateFlagShift: GUESS(low) STANDIN
// 0xd94d30 GFxEditTextCharacter::Functiond94d30
// CI hash: 0xd94d30 ?Functiond94d30@GFxEditTextCharacter@@QEBA_NXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d94d30.h"

// Collects the flag bits from the layout the character shows, or from the
// character's own flag word when it has no layout, and reports one of them.
// guess: which state that bit stands for.
bool GFxEditTextCharacter::Functiond94d30() const
{
    const GFxEditTextLayout* layout = unk118->unk180;
    std::uint16_t flagBits;
    if (layout != nullptr)
    {
        flagBits = layout->flags;
    }
    else
    {
        flagBits = static_cast<std::uint16_t>(unk110->flags >> kStateFlagShift);
    }
    return (flagBits & kFlagMask) != 0;
}
