// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CrashLogger PDB names; CommonLibSSE-NG names; CommonLibSSE names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_o2.cpp:181
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSImpactManager::PlayImpactDataSounds, ImpactSoundData: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundHandlePool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiAVObject, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impactData, position, objectToFollow, playSound1, playSound2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlaySound, PlayFromPool: GUESS(low)
// soundHandle1, soundHandle2: GUESS(low); CommonLibSSE-NG calls them sound1 and sound2
// lowPriority, pool: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BGSImpactManager: STANDIN EXE_RTTI; partial view, only what this function reads
#pragma once

#include <cstddef>
#include <cstdint>

#include "../audio/BGSImpactData.h"

class NiAVObject;
class NiPoint3;

// RULE-EXCEPTION: R1, the merged views of this class belong to units that declare other parts of the forms used here.
class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    std::uint32_t soundID;  // 00
    bool assumeSuccess;     // 04
    std::uint32_t state;    // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// RULE-EXCEPTION: R1, the merged BGSImpactManager has neither these functions nor the nested types.
class BGSImpactManager
{
public:
    // A shared set of handles that impact sounds take turns in.
    class SoundHandlePool
    {
    public:
        // Callee at 0x641920, declared only.
        bool PlayFromPool(BGSSoundDescriptorForm* a_sound, const NiPoint3& a_position, NiAVObject* a_objectToFollow);
    };

    struct ImpactSoundData
    {
        const BGSImpactData& impactData;  // 00
        const NiPoint3& position;         // 08
        NiAVObject* objectToFollow;       // 10
        BSSoundHandle* soundHandle1;      // 18
        BSSoundHandle* soundHandle2;      // 20
        bool playSound1;                  // 28
        bool playSound2;                  // 29
        bool lowPriority;                 // 2A
        SoundHandlePool* pool;            // 30
    };
    static_assert(offsetof(ImpactSoundData, pool) == 0x30, "pool offset");

    bool PlayImpactDataSounds(ImpactSoundData& a_data);  // compared: 0x642610

    // Callee at 0x644270, declared only.
    static bool PlaySound(BSSoundHandle* a_handle, BGSSoundDescriptorForm* a_sound, const NiPoint3& a_position, NiAVObject* a_objectToFollow, bool a_lowPriority);
};
