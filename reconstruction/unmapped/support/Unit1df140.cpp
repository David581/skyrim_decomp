// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1df140 Unit1df140::QueryValue1df140
// Adapted bodies: none
#include "Unit1df140.h"

// Dynamically casts the object and returns its slot 4 word value, or 0 if not matching.
std::uint16_t Unit1df140::QueryValue1df140(BaseObject1df140* a_object)
{
    TESAttackDamageForm* derived = dynamic_cast<TESAttackDamageForm*>(static_cast<TESForm*>(a_object));
    if (derived) {
        return derived->GetWordValue();
    }
    return 0;
}
