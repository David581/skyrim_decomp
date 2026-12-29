// Source exposure: mixed (the pinned image listing; the sources of the included header, labelled there: community headers and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegateArgs_9691e0: STANDIN GUESS(low); after FxDelegateArgs in CommonLibSSE-NG; a partial view, the merged views of FxDelegateArgs come with script values that clash with the included one
// ScriptValue_9691e0, ScriptValue_9691e0::boolean, handler, args, unk00, unk08, unk0C, unk11, unk20: GUESS(low); a view of the script value that shows its truth value, which the included one leaves out
// Function9691e0: GUESS(low); the name the merged skyrim/interface/RaceSexMenu_968c50.h gives this callback
// g_nearPlace3258520, g_farPlace3258500, g_counterValue3275610: GUESS(low); the last with the spelling of the merged bsmain/Main_6595c0.h; the merged skyrim/interface/RaceSexMenu_971640.h fills both places
// a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/RaceSexMenu_96b7d0.h"

// A script value that holds a truth value.
struct ScriptValue_9691e0
{
    void*         unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t unk0C;      // 0C
    bool          boolean;    // 10
    std::uint8_t  unk11[0x7];  // 11
};
static_assert(sizeof(ScriptValue_9691e0) == 0x18, "ScriptValue_9691e0 size");

// The call of one script callback.
struct FxDelegateArgs_9691e0
{
    ScriptValue_9691e0        unk00;    // 00
    RaceSexMenu*              handler;  // 18
    void*                     unk20;    // 20
    const ScriptValue_9691e0* args;     // 28
};
static_assert(offsetof(FxDelegateArgs_9691e0, args) == 0x28, "FxDelegateArgs_9691e0::args offset");

extern CameraPlace   g_farPlace3258500;      // data at 0x3258500
extern CameraPlace   g_nearPlace3258520;     // data at 0x3258520
extern std::uint32_t g_counterValue3275610;  // data at 0x3275610

void Function9691e0(const FxDelegateArgs_9691e0& a_params);  // compared: 0x9691e0
