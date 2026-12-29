// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xdd95a0 Functiondd95a0
// Adapted bodies: none
#include "FreeFunction_dd95a0.h"

// Tests whether a local point hits this button or any of its hit-state child records.
bool Functiondd95a0(const Button_dd95a0* self, const Point2F_dd95a0& pt, std::uint8_t hitTestMask)
{
    if (self->IsUnloaded()) {
        return false;
    }

    if ((hitTestMask & 0x2) != 0 && !self->GetVisible()) {
        return false;
    }

    if ((self->flags96 & 0x1) == 0) {
        Matrix2D_dd95a0 identity;
        if (!self->GetBounds(identity).Contains(pt)) {
            return false;
        }
        if ((hitTestMask & 0x1) == 0) {
            return true;
        }
    }

    for (std::uint32_t i = 0; i < self->def->recordCount; ++i) {
        const Record_dd95a0& rec = self->def->records[i];
        if (rec.characterId == 0x40000 || (rec.flags & 0x1) == 0) {
            continue;
        }

        const Character_dd95a0* child = self->children[i];
        if (!child) {
            continue;
        }
        if ((hitTestMask & 0x2) != 0 && !child->GetVisible()) {
            continue;
        }

        Matrix2D_dd95a0 mat(child->matrix);
        Point2F_dd95a0 localPt = mat.TransformByInverse(pt);
        if (child->PointTestLocal(localPt, hitTestMask)) {
            return true;
        }
    }

    return false;
}
