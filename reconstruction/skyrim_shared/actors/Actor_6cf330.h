// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::currentProcess, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess offset taken from the listing
// Actor::Function6cf330, Actor::Function693200, Actor::pad00, Actor::flags204, Actor::pad208, AIProcess::GetTimer727e50, AIProcess::pad00, TestBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AIProcess
{
public:
    float GetTimer727e50();
};

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class Actor
{
public:
    void Function6cf330(float a_base, float a_span);
    void Function693200(bool a_flag);

    std::uint8_t  pad00[0xF8];
    AIProcess*    currentProcess;
    std::uint8_t  pad100[0x104];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process pointer offset");
static_assert(offsetof(Actor, flags204) == 0x204, "flag word offset");
