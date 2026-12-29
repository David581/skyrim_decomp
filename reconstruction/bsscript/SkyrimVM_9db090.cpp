// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9db090 SkyrimVM::Handle
// CI hash: 0x9db090 ?Handle@SkyrimVM@@UEAAIPEBUTESActivateEvent@@@Z
// Adapted bodies: none in this file; the header names the one its inline member resembles.
#include "SkyrimVM_9db090.h"

// Tells the scripts of an object that something activated it.
std::uint32_t SkyrimVM::Handle(const TESActivateEvent* event)
{
    static ScriptEventName eventName("OnActivate");
    AutoMemContext memoryScope(kScriptMemoryContext);
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* reference = event->objectActivated;
    const std::uint32_t type = reference->formType;
    const auto handle = policy->GetHandleForObject(type, reference);
    BSScript::SingleReferenceArguments arguments(*event, impl);
    SendAndRelayEvent(handle, eventName, &arguments);
    return 0;
}
