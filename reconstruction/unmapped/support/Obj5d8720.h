// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2f83d0 (unmapped/support/Obj2f83d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// UnregisterFactory5d8720, Obj5d8720Base, Obj5d8720: GUESS(low)
#pragma once
#include <cstdint>

void UnregisterFactory5d8720(std::uint8_t a_formType);

class Obj5d8720Base
{
public:
    virtual ~Obj5d8720Base() {}
};

class Obj5d8720 : public Obj5d8720Base
{
public:
    ~Obj5d8720() override;
};
