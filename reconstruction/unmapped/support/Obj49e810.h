// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2f83d0 (unmapped/support/Obj2f83d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// UnregisterFactory49e810, Obj49e810Base, Obj49e810: GUESS(low)
#pragma once
#include <cstdint>

void UnregisterFactory49e810(std::uint8_t a_formType);

class Obj49e810Base
{
public:
    virtual ~Obj49e810Base() {}
};

class Obj49e810 : public Obj49e810Base
{
public:
    ~Obj49e810() override;
};
