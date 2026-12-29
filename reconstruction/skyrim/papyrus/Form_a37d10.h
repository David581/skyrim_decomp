// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names and sibling game-code names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Form::UnregisterForAnimationEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// VM, IObjectHandlePolicy, TESForm, TESObjectREFR, VMHandle, Severity: labelled in skyrim/papyrus/ObjectReference_a44740.h
// FormIDViewa37d10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of TESForm with formID, which the included view of TESForm leaves in a gap
// AnimationEventRegistry_9af5e0, Remove_9af5e0, g_animationEvents3258ee8, kNoneSenderText_1992e70, unk00, a_key, a_handle, a_vm, a_stackId, a_self, a_sender, a_eventName, handle, name, key, policy, formType: GUESS(low)
// unk04, unk08, unk0C, unk10: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/papyrus/ObjectReference_a44740.h"
#include "unmapped/support/FreeFunction_a56190.h"

struct FormIDViewa37d10
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14
};
static_assert(offsetof(FormIDViewa37d10, formID) == 0x14, "formID offset");

// The scripts that wait for animation events, by event.
class AnimationEventRegistry_9af5e0
{
public:
    void Remove_9af5e0(const AnimationEventKey_a56190& a_key, VMHandle a_handle);  // callee at 0x9af5e0
};

extern AnimationEventRegistry_9af5e0* g_animationEvents3258ee8;
extern const char                     kNoneSenderText_1992e70[];  // the message for a missing sender

namespace papyrus
{
    class Form
    {
    public:
        // Native: stops the form's scripts from getting the animation event of the sender.
        static void UnregisterForAnimationEvent(VM* a_vm, std::uint32_t a_stackId, TESForm* a_self, TESObjectREFR* a_sender, const BSFixedString& a_eventName);  // compared: 0xa37d10
    };
}
