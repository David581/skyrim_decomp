// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSLoadGameBuffer::LoadFormID from the merged skyrim_shared/saveload/BGSLoadGameBuffer_5ea720.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_f_o2.cpp:297
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSSaveLoadFormID.inl:6 (LoadFormID, by way of the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:123 resembles BGSLoadGameBuffer::LoadFormID (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESAudio, ScriptedMusicState: EXE_RTTI
// LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadFormID, a_form: SIBLING(fo4-private@1b765c70, author-permission); as in the merged BGSLoadGameBuffer_5ea720.h
// ScriptedMusicState::unk08, activeMusic, g_musicEventSink31a57a0: GUESS(low); as in the merged bsaudio/ScriptedMusicState_5ea2e0.h
// BSTArray, BSTSmallArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BGSMusicType, BSMusicEvent, BSTEventSink, TESForm: from skyrim_shared/forms/BGSPlayerMusicChanger_737470.h and its headers, labelled there
// BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h, labelled there
// a_buffer, formID, found, kInlineBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/forms/BGSPlayerMusicChanger_737470.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"

extern BSTEventSink<BSMusicEvent>* g_musicEventSink31a57a0;  // external: 0x31a57a0

template <class T>
inline bool BGSLoadGameBuffer::LoadFormID(T*& a_form)
{
    std::uint32_t formID = 0;
    const bool    found = ReadFormID(formID);
    a_form = dynamic_cast<T*>(TESForm::LookupByID(formID));
    return found;
}

namespace TESAudio
{
    // Keeps the music types that scripts have added. The merged ScriptedMusicState_5ea2e0.h and ScriptedMusicState_5ead20.h
    // have the array as classes of their own that cannot grow or drop one element.
    class ScriptedMusicState
    {
    public:
        // How much of the array is kept in the object: two pointers.
        static constexpr std::size_t kInlineBytes = 2 * sizeof(BGSMusicType*);

        virtual ~ScriptedMusicState();  // 00

        void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x5ea150

    private:
        std::uint64_t                                                     unk08;        // 08
        BSTArray<BGSMusicType*, BSTSmallArrayHeapAllocator<kInlineBytes>> activeMusic;  // 10
    };
    static_assert(sizeof(ScriptedMusicState) == 0x30, "ScriptedMusicState size");
}
