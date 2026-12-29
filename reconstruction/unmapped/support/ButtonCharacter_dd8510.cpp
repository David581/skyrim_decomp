// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through GMatrix2D.h; community headers through the included unit header).
// Code origin: the loop follows ButtonCharacter_dd7b70::GetBounds of the merged unmapped/support/FreeFunction_dd7b70.cpp (0xdd7b70); the types are from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdd8510 ButtonCharacter_dd8510::GetChildBounds
// CI hash: 0xdd8510 ?GetChildBounds@ButtonCharacter_dd8510@@QEBA?AURectF_dd8510@@AEBVMatrix2D_dd8510@@@Z
// Adapted bodies: ButtonCharacter_dd8510::GetChildBounds from ButtonCharacter_dd7b70::GetBounds, and RectF_dd8510, in the header, from RectF_dd7b70 (reconstruction/unmapped/support/FreeFunction_dd7b70.cpp and .h)
#include "ButtonCharacter_dd8510.h"

// Combines the rectangles of the children that exist and are not empty; without one the result is all zero.
RectF_dd8510 ButtonCharacter_dd8510::GetChildBounds(const Matrix2D_dd8510& a_matrix) const
{
    RectF_dd8510 bounds;
    bounds.Clear();
    bool hasBounds = false;
    for (std::uint32_t i = 0; i < definition->recordCount30; ++i) {
        // NOTE: original makes the matrix, an identity, for every record, also for one without a child.
        Matrix2D_dd8510 matrix;
        if (children[i]) {
            matrix = a_matrix;
            matrix.Prepend(children[i]->matrix58);
            RectF_dd8510 childBounds;
            childBounds = children[i]->GetBounds(matrix);
            if (!childBounds.IsNull()) {
                if (!hasBounds) {
                    bounds = childBounds;
                    hasBounds = true;
                } else {
                    bounds = bounds.Union(childBounds);
                }
            }
        }
    }
    return bounds;
}
