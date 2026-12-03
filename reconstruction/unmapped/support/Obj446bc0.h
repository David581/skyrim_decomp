// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2f83d0 (unmapped/support/Obj2f83d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// UnregisterFactory446bc0, Obj446bc0Base, Obj446bc0: GUESS(low)
#pragma once
#include <cstdint>

void UnregisterFactory446bc0(std::uint8_t a_formType);

class Obj446bc0Base
{
public:
    virtual ~Obj446bc0Base() {}
};

class Obj446bc0 : public Obj446bc0Base
{
public:
    ~Obj446bc0() override;
};
