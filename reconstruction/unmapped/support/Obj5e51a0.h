// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2f83d0 (unmapped/support/Obj2f83d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// UnregisterFactory5e51a0, Obj5e51a0Base, Obj5e51a0: GUESS(low)
#pragma once
#include <cstdint>

void UnregisterFactory5e51a0(std::uint8_t a_formType);

class Obj5e51a0Base
{
public:
    virtual ~Obj5e51a0Base() {}
};

class Obj5e51a0 : public Obj5e51a0Base
{
public:
    ~Obj5e51a0() override;
};
