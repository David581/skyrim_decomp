// Source exposure: mixed (the pinned image listing; cited public declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5e72f0 ValueModifierEffect::Function5e72f0
// CI hash: 0x5e72f0 ?Function5e72f0@ValueModifierEffect@@QEBA_NXZ
// Adapted bodies: none
#include "ValueModifierEffect_5e72f0.h"

namespace
{
    inline bool HasFlagBit(std::uint32_t flags, std::uint32_t bitIndex) noexcept
    {
        return ((flags >> bitIndex) & 1U) != 0U;
    }
}

// Returns true when the base effect does not have flag bit 1 set and either duration is non-zero or IsZeroDurationException() holds.
// Differs from the CrashLogger PDB hint (InventoryMenu::AdvanceMovie): callees are ActiveEffect::GetBaseObject and ValueModifierEffect::IsZeroDurationException.
bool ValueModifierEffect::Function5e72f0() const
{
    if (!HasFlagBit(GetBaseObject()->effectFlags, 1U))
    {
        if (duration != 0.0f || IsZeroDurationException())
        {
            return true;
        }
    }
    return false;
}
