// Source exposure: mixed (community declarations; the pinned image listing; the included merged header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, TESFullName, TESFullName::fullName, Unk20d030: from skyrim_shared/magic/EffectSetting_149d30.h and the form header it includes, labelled there
// EffectSetting_14b150: STANDIN GUESS(low); the merged EffectSetting lacks this function
// Function14b150, Function20d3d0, Function20d150, kNameMemoryContext, a_text, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "EffectSetting_149d30.h"

// The memory context in which the text of a name is stored.
constexpr std::uint32_t kNameMemoryContext = 0x65;

// guess: tells whether a record text is the given string.
bool Function20d3d0(const Unk20d030* a_text, const char* a_name);  // callee at 0x20d3d0

// guess: gives a record text a new value.
void Function20d150(Unk20d030* a_text, const char* a_name);  // callee at 0x20d150

class EffectSetting_14b150 : public EffectSetting
{
public:
    void Function14b150(const char* a_name);  // compared: 0x14b150
};
static_assert(sizeof(EffectSetting_14b150) == 0x198, "EffectSetting_14b150 size");
