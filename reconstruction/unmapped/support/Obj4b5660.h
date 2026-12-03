// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x2f83d0 (unmapped/support/Obj2f83d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// UnregisterFactory4b5660, Obj4b5660Base, Obj4b5660: GUESS(low)
#pragma once
#include <cstdint>

void UnregisterFactory4b5660(std::uint8_t a_formType);

class Obj4b5660Base
{
public:
    virtual ~Obj4b5660Base() {}
};

class Obj4b5660 : public Obj4b5660Base
{
public:
    ~Obj4b5660() override;
};
