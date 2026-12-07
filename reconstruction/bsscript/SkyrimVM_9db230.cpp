// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9db230 SkyrimVM::Handle
// Adapted bodies: none
#include "SkyrimVM_9db230.h"

std::uint32_t SkyrimVM::Handle(const TESActiveEffectApplyRemoveEvent* event)
{
    auto* target = event->target;
    if (target && event->activeEffectUniqueID) {
        auto* actor = target->formType == actorFormType ? target : nullptr;
        if (actor) {
            const auto handle = MakeActiveEffectHandle(event->activeEffectUniqueID, actor->formID);
            if (event->isApplied) {
                objectBindPolicy.BindActiveEffect(handle);
                BSScript::ActiveEffectEventArguments arguments(*event, impl);
                impl->SendEvent(handle, activeEffectStartEvent, &arguments);
                return 0;
            }
            {
                BSScript::ActiveEffectEventArguments arguments(*event, impl);
                impl->SendEvent(handle, activeEffectFinishEvent, &arguments);
            }
            ClearEventRegistrations(handle);
            objectBindPolicy.UnbindActiveEffect(handle);
        }
    }
    return 0;
}
