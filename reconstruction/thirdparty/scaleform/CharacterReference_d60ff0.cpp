// Source exposure: mixed (a CrashLogger PDB name through the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0xd60ff0 CharacterReference_d60ff0::GetBounds
// CI hash: 0xd60ff0 ?GetBounds@CharacterReference_d60ff0@@QEBA?AURect_d53e20@@XZ
// Adapted bodies: none
#include "CharacterReference_d60ff0.h"

// Gives the bounds of the other character in the space that it is placed in, or the own bounds.
Rect_d53e20 CharacterReference_d60ff0::GetBounds() const
{
    DisplayCharacter_d60ff0* const character = GetCharacter();
    CharacterMatrix_d60ff0         matrix;
    if (character) {
        matrix.Set(character->matrix058);
        const Rect_d53e20 bounds = character->GetBounds();
        return matrix.EnclosingBounds(bounds);
    } else {
        const Matrix2D_d53d10 identity;
        return GetBoundsIn(identity);
    }
}
