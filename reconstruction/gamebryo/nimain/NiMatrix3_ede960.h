// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OrthonormalizeColumns, kShortestColumn: GUESS(low)
#pragma once

class NiMatrix3
{
public:
    bool OrthonormalizeColumns();  // compared: 0xede960

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A column shorter than this has no usable direction.
constexpr float kShortestColumn = 0.00001f;
