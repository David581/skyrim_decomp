// Source exposure: mixed (community declarations; merged units of this project: the included header, skyrim_shared/forms/TESAIForm.h and skyrim_shared/forms/TESAIForm_1deed0.cpp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, apart from the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1de9b0 TESAIForm::SetAssistanceLevel
// CI hash: 0x1de9b0 ?SetAssistanceLevel@TESAIForm@@QEAAXE@Z
// Adapted bodies: the change flag part, from its merged twin skyrim_shared/forms/TESAIForm_1deed0.cpp (TESAIForm::Function1deed0).
#include "TESAIForm_1de9b0.h"

// The bit for the behaviour of a character among the changes that a saved game keeps.
constexpr std::uint32_t kAIDataChange = 1 << 3;

// Sets whom the character helps and marks its base form as changed.
void TESAIForm::SetAssistanceLevel(std::uint8_t a_level)
{
    aiData.assistance = a_level;
    auto* actor = static_cast<TESActorBase*>(this);
    if (actor) {
        actor->AddChange(kAIDataChange);
    }
}
