// Source exposure: mixed (pinned image listing and a merged math header with community and sibling code).
// Code origin: signature inferred from the vector product and normalization.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransformUnitDirection, a_direction, a_matrix, a_result: GUESS(low); row vector product followed by rescaling
#pragma once

#include "gamebryo/nimain/NiPoint3_7ab700.h"

void TransformUnitDirection(const NiPoint3& a_direction, const NiMatrix3& a_matrix, NiPoint3& a_result);
