// Source exposure: mixed (pinned image, community declarations, CrashLogger and sibling names through included Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrix_bf6990: GUESS(low) STANDIN; numRows and numColumns agree with the symmetry test at 0xbf6c30.
// SetIdentity, g_otherLanes19bb0c0, vectorsPerColumn, columns, out, column, block, diagonal, ones: GUESS(low); the masks clear one lane per column.
// Matrixbf6c30, elements, numRows, numColumns, hkVector4: from bshavok/Matrixbf6c30.h and its includes, labelled there.
#pragma once

#include "../../bshavok/Matrixbf6c30.h"

extern const hkVector4 g_otherLanes19bb0c0[4];

class Matrix_bf6990 : public Matrixbf6c30
{
public:
    void SetIdentity();
};
