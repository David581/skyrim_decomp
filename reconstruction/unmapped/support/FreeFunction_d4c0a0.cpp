// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over views from merged thirdparty/scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd4c0a0 Functiond4c0a0
// Adapted bodies: none.
#include "FreeFunction_d4c0a0.h"

// Hands loaded variables to the script object that waits for them, or else to the target character or level.
void Functiond4c0a0(GFxMovieRoot_d51eb0* a_root, const LoadEntry_d4c0a0* a_entry, void* a_states, const Stringd3d990& a_data,
    std::int32_t a_length)
{
    if (ObjectFrom_d0e3b0(a_entry->holder, nullptr)) {
        LoadVars_d4c0a0* const loader = ObjectFrom_d0e3b0(a_entry->holder, nullptr);
        Environmentd85f20* const environment = reinterpret_cast<Environmentd85f20*>(a_root->timeline->GetEnvironment());
        const Stringd85f20 text = environment->CopyString(a_data);
        loader->AddBytes(a_length);
        loader->NotifyData(environment, text);
    } else {
        GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d4b2e0Character> character;
        if (a_entry->level == kNoLevel_d4c0a0) {
            character = ResolveCharacter_d37030(a_entry->handle, a_root);
        } else {
            character = FindLevel_d4c0a0(a_root, a_entry->level);
            if (!character.object) {
                // The new level comes with the reference that this function gives back.
                character.object = CreateLevel_d456f0(a_root, a_states, a_entry->level);
                if (!character.object) {
                    return;
                }
            }
        }
        if (static_cast<GFxMovieRoot_d51eb0Character*>(character.object)->GetObjectType() == kLoadVarsType_d4c0a0) {
            reinterpret_cast<LoadVars_d4c0a0*>(character.object)->AddBytes(a_length);
        }
        LoadVariables_d87f70(reinterpret_cast<Environmentd85f20*>(a_root->timeline->GetEnvironment()), character.object, a_data);
    }
}
