// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dc950 SkyrimVM::ProcessEvent
// CI hash: 0x9dc950 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESFormDeleteEvent@@PEAV?$BSTEventSource@UTESFormDeleteEvent@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9dc950.h"

#include <cstddef>

static_assert(0x3A8 == offsetof(SkyrimVM, objectBindPolicy), "bind policy follows the handle policy");
static_assert(0x5A0 == offsetof(SkyrimVM, profiler), "profiler follows the fragment system");

// A deleted form drops its script handle from the machine, the bind policy and the profiler.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESFormDeleteEvent* event, BSTEventSource<TESFormDeleteEvent>*)
{
    if (event->formID) {
        const VMHandle handle = SkyrimScript::HandlePolicy::GetHandleForFormID(event->formID);
        ForgetHandle9da9f0(handle);
        objectBindPolicy.ForgetHandle9bc750(handle);
        profiler.ForgetHandle9c3e40(handle);
    }
    return BSEventNotifyControl::kContinue;
}
