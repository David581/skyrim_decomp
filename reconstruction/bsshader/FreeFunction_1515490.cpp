// Source exposure: mixed (pinned image listing and a merged math header with community and sibling code).
// Code origin: original reconstruction from the pinned image using the project's existing math operators.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1515490 TransformUnitDirection
// TransformUnitDirection, direction, squaredLength, length, inverse: GUESS(low); vector length determines the scale
// Adapted bodies: none
#include "FreeFunction_1515490.h"

#include <cmath>

// Transform a row vector and normalize it. Write zero if the result is too short.
void TransformUnitDirection(const NiPoint3& a_direction, const NiMatrix3& a_matrix, NiPoint3& a_result)
{
    const NiPoint3 direction = a_direction * a_matrix;
    float squaredLength = direction.x * direction.x;
    squaredLength += direction.y * direction.y;
    squaredLength += direction.z * direction.z;
    const float length = std::sqrt(squaredLength);
    if (length > 1.0e-6f) {
        const float inverse = 1.0f / length;
        a_result = NiPoint3(direction.x * inverse, direction.y * inverse, direction.z * inverse);
    } else {
        a_result = NiPoint3();
    }
}
