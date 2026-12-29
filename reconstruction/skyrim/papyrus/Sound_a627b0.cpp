// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 decompilation; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the Sound body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa627b0 papyrus::Sound::PlayAndWait
// CI hash: 0xa627b0 ?PlayAndWait@Sound@papyrus@@SA_NPEAVVM@@IPEAVTESSound@@PEAVTESObjectREFR@@@Z
// Adapted bodies: papyrus::Sound::PlayAndWait from src/f4staging/f4blk_141440000_d_o2.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "Sound_a627b0.h"

// The flags the sound is built with.
constexpr std::uint32_t kPlayFlags = 0x11;

// Plays the sound at the source reference and lets the script wait until it ends; reports an error and gives false back when the sound cannot be started.
bool papyrus::Sound::PlayAndWait(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source)
{
    if (a_source) {
        NiAVObject* const node = a_source->Get3D2();
        if (node) {
            BSSoundHandle       handle;
            const std::uint32_t id = a_self->formID;
            BSAudioManager::Functioncca610()->sub_140beee70(&handle, id, kPlayFlags);
            if (handle.SetPosition(a_source->data.location.x, a_source->data.location.y, a_source->data.location.z)) {
                handle.SetObjectToFollow(node);
                if (g_soundCallbackMgr_3259130->WaitForSoundFinished(handle.soundID, a_stackId, a_vm)) {
                    handle.Play();
                    return true;
                }
                a_vm->TraceStack(kText19b1428, a_stackId, Severity::kError);
            } else {
                a_vm->TraceStack(kText19b13b8, a_stackId, Severity::kError);
            }
        } else {
            a_vm->TraceStack(kText19b13e0, a_stackId, Severity::kError);
        }
    } else {
        a_vm->TraceStack(kText19b1400, a_stackId, Severity::kError);
    }
    a_vm->ReturnFromLatent(a_stackId, Variable(false));
    return true;
}
