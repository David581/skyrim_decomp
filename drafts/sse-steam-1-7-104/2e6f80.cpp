// Near miss: 80.34% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6f80 TESObjectREFR::SetScale
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/2e6f80/TESObjectREFR_2e6f80.h"

#include <algorithm>
#include <cmath>

// Stores the scale in hundredths (clamped to 1..1000), rescales the loaded 3D and, for an actor,
// rebuilds the character controller while keeping its fall and tilt state.
void TESObjectREFR::SetScale(float scale)
{
    if (data.objectReference && data.objectReference->IsMarker() && data.objectReference->formType != FormType::TextureSet &&
        data.objectReference != g_scalableMarker31df2e8 && data.objectReference != g_scalableMarker31df2f0) {
        return;
    }

    float percent = scale * 100.0f;
    const int whole = static_cast<int>(percent);
    std::uint16_t stored = static_cast<std::uint16_t>(whole + (percent - static_cast<float>(whole) >= 0.5f));
    if (stored > 1000) {
        stored = 1000;
    } else if (stored < 1) {
        stored = 1;
    }
    if (stored != refScale) {
        AddChange(0x10);
    }
    refScale = stored;

    const float newScale = GetScale();
    NiAVObject* root;
    if (this == g_player3230778) {
        if (NiAVObject* firstPerson = g_player3230778->Get3D1(true)) {
            const float viewScale = newScale < 1.0f ? fabsf(newScale) : 1.0f;
            firstPerson->local.scale = viewScale;
            NiUpdateData updateData{};
            firstPerson->Update(updateData);
        }
        root = g_player3230778->Get3D1(false);
    } else {
        root = Get3D2();
    }
    if (!root) {
        return;
    }
    root->local.scale = fabsf(newScale);
    {
        NiUpdateData updateData{};
        root->Update(updateData);
    }

    Actor* actor = formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
    if (actor) {
        float fallStartHeight = 0.0f;
        float pitchAngle = 0.0f;
        float rollAngle = 0.0f;
        if (bhkCharacterController* controller = actor->GetCharController()) {
            fallStartHeight = controller->fallStartHeight;
            pitchAngle = controller->pitchAngle;
            rollAngle = controller->rollAngle;
        }
        actor->RemoveCharController();
        actor->InitHavok();
        if (bhkCharacterController* controller = actor->GetCharController()) {
            controller->fallStartHeight = fallStartHeight;
            controller->pitchAngle = pitchAngle;
            controller->rollAngle = rollAngle;
        }
    }
}
