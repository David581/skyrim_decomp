// Source exposure: mixed (pinned image listing and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; NiPoint3 follows the cited declaration.
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, Function2b0680, Function2b3870: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    constexpr NiPoint3() noexcept = default;

    float x{ 0.0F };  // 0
    float y{ 0.0F };  // 4
    float z{ 0.0F };  // 8
};

class TESObjectLAND
{
public:
    void Function2b3870(std::int32_t a_x, std::int32_t a_y, NiPoint3* a_point);  // callee
    bool Function2b0680(std::int32_t a_x, std::int32_t a_y, float* a_z);
};
