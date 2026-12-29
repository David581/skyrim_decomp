// Source exposure: mixed (community headers, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the sound category classes come from skyrim_shared/quest/BGSMoviePlayer_644830.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory, BSISoundCategory, SoundCategoryHandle: from skyrim_shared/quest/BGSMoviePlayer_644830.h, labelled there
// papyrus::SoundCategory, papyrus::SoundCategory::UnPause, papyrus::SoundCategory::Mute, papyrus::SoundCategory::UnMute: OBSERVED; the function at 0xa1e640 registers 0xa1e4e0, 0xa1e520 and 0xa1e560 as natives of the script SoundCategory under these names
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// Functioncd49d0, Functioncd4a20, a_handle, a_value, a_vm, a_stackId, a_self, handle: GUESS(low); the second callee has the name and the 16-bit parameter of the merged unit unmapped/support/FreeFunction_cd4a20.h
#pragma once

#include <cstdint>

#include "../../skyrim_shared/quest/BGSMoviePlayer_644830.h"

class VM;

// Mutes the category of a handle, then passes the value on to the audio manager.
void Functioncd49d0(SoundCategoryHandle* a_handle, std::uint16_t a_value);  // callee at 0xcd49d0

// Unmutes the category of a handle, then passes the value on to the audio manager.
void Functioncd4a20(SoundCategoryHandle* a_handle, std::uint16_t a_value);  // compared callee: 0xcd4a20

namespace papyrus
{
    // The natives of the script SoundCategory that take nothing but the category.
    class SoundCategory
    {
    public:
        static void UnPause(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);  // compared: 0xa1e4e0
        static void Mute(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);     // compared: 0xa1e520
        static void UnMute(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);   // compared: 0xa1e560
    };
}
