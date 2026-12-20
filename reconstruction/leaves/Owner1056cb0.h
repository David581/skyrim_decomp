// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original reconstruction from the pinned image listing.
// NiObject, IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner1056cb0, Function1056cb0, field20: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>
#include "declarations/NiObject.h"
class Owner1056cb0 : public NiObject
{
public:
    bool Function1056cb0(NiObject* a_object);
    std::uint8_t unk10[0x10];  // 10
    std::uint16_t field20;     // 20
};
static_assert(offsetof(Owner1056cb0, field20) == 0x20, "field20 offset");
