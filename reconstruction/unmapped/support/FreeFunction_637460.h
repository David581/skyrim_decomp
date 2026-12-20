// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Counter637460, Sink637460, g_flag1a41404, Function637460: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Counter637460
{
    std::uint32_t unk00;  // 00
    std::int32_t unk04;   // 04
};

struct Sink637460
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(std::int32_t a_delta, std::uint32_t a_mode);
};

extern const std::uint32_t g_flag1a41404;

void Function637460(const Counter637460* a_counter, Sink637460* a_sink, std::int32_t a_base);  // compared: 0x637460
