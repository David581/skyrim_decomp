// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd98e30 GFxEditTextCharacter::RunCursor::RemoveCurrent
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d98e30.h"

void GFxEditTextCharacter::RunCursor::RemoveCurrent()
{
    if (index >= 0 && static_cast<std::size_t>(index) < array->count) {
        array->RemoveAt(index);
    }
}
