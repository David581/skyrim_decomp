// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing for 0x264370.
// Adapted bodies: none
// 0x264370 BGSMovableStatic::InitItemImpl
// CI hash: 0x264370 ?InitItemImpl@BGSMovableStatic@@UEAAXXZ
#include "BGSMovableStatic_264370.h"

TESFile* GetFormFile(TESForm* a_form, std::int32_t a_idx);
void ResolveFormID(FormID& a_id, TESFile* a_file);
TESForm* LookupFormByID(FormID a_id);

// TestBit tests one bit of a flag word by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Replaces the form ID kept in a link by the sound it stands for; the ID is relative to the file of a_owner.
inline void ResolveSound(TESForm* a_owner, BGSSoundDescriptorForm*& a_sound)
{
    FormID soundID = static_cast<FormID>(reinterpret_cast<std::uintptr_t>(a_sound));
    if (soundID != 0 && a_owner) {
        ResolveFormID(soundID, GetFormFile(a_owner, -1));
        a_sound = reinterpret_cast<BGSSoundDescriptorForm*>(LookupFormByID(soundID));
    }
}

// Initializes destructible data, model data, and resolves the looping sound form reference.
void BGSMovableStatic::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        BGSDestructibleObjectForm::InitItem(this);
        TESModelTextureSwap::InitItem(this);
        ResolveSound(this, soundLoop);
        PostInitForm(true);
    }
}
