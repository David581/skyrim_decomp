// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicType, BSIMusicType: EXE_RTTI
// BGSMusicType::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIMusicType::flags, priority, padding, ducksOtherMusicBy, fadeTime, currentTrackIndex, trackHistory, tracks, typeStatus, BSTArray, BSIMusicTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicType::pad00, MusicTrackArray, MusicTrackArray::data, capacity, pad0C, size, pad14, MusicTrackArray::Deallocate, MusicTrackArray::Clear, kDefaultPriority: GUESS(low); Deallocate is the callee at 0xce0ed0
#pragma once

#include <cstdint>

// A BSTArray in the community headers; only the members this function touches are spelled.
struct MusicTrackArray
{
    void Deallocate();

    void Clear()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};
static_assert(sizeof(MusicTrackArray) == 0x18, "MusicTrackArray size");

class BGSMusicType
{
public:
    enum : std::uint8_t
    {
        kDefaultPriority = 50
    };

    // A virtual (TESForm slot 05) in the community headers; declared plain because only its body is compared.
    void ClearData();  // compared: 0x328080

    std::uint8_t    pad00[0x28];          // TESForm and the BSIMusicType vtable
    std::uint32_t   flags;                // 28
    std::uint8_t    priority;             // 2C
    std::uint8_t    padding;              // 2D
    std::uint16_t   ducksOtherMusicBy;    // 2E
    float           fadeTime;             // 30
    std::uint32_t   currentTrackIndex;    // 34
    MusicTrackArray trackHistory;         // 38
    MusicTrackArray tracks;               // 50
};
