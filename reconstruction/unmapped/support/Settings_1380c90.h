// Source exposure: mixed (pinned image, community and sibling declarations through Settings12f2510.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Settings_1380c90, DefaultText_1380c90, g_initialText1380c90, text, timer, enabled, size, capacity, data: GUESS(low) STANDIN; timer options and string initialization
// BSString::Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name via bscore/BSString_10d710.h
// Timer12f2510, TimerOptions12f2510: from Settings12f2510.h and its includes
#pragma once

#include "Settings12f2510.h"

extern const char g_initialText1380c90[];  // data at 0x1b58020

// BSString_10d710.h lacks the constructor that copies initial text.
struct DefaultText_1380c90
{
    // Initialize the string from the default text.
    explicit inline DefaultText_1380c90(const char* a_text) : data(nullptr), size(0), capacity(0)
    {
        Set(a_text, 0);
    }

    ~DefaultText_1380c90();  // callee at 0x10d6a0
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char* data;
    std::uint16_t size;
    std::uint16_t capacity;
};

struct Settings_1380c90
{
    Settings_1380c90();

    void* unk00;
    std::int32_t unk08;
    void* unk10;
    void* unk18;
    bool enabled;
    DefaultText_1380c90 text;
    Timer12f2510 timer;
    void* unk50;
    void* unk58;
    void* unk60;
    void* unk68;
    void* unk70;
};
static_assert(offsetof(Settings_1380c90, text) == 0x28, "text offset");
static_assert(offsetof(Settings_1380c90, timer) == 0x38, "timer offset");
