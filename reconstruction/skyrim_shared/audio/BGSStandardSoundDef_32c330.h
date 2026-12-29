// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSStandardSoundDef::DoResolve, AppendRequest (append there), BSAudioMonitor::Request::Request, BSAudioMonitor::clamp, FileID::fileID and FileID::setFileID, all from src/f4staging/f4blk_1404c0000_2_f2.cpp of the Fallout 4 sibling
// From the pinned image instead: the order of the request's members, and its level as a 16-bit number (a float there)
// AppendRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the member append there
// Partial views of the descriptor, its bases and its resolution: the merged skyrim_shared/audio/BGSStandardSoundDef_32bcc0.h and bsaudio/BSAudioManager_ccd400.h declare the same classes without these members and with their own array classes.
// BSISoundDescriptor, BSIPlaybackCharacteristics, BGSSoundDescriptor, BGSStandardSoundDef, BGSSoundCategory, BGSSoundOutput, BSISoundOutputModel, BSISoundCategory, SoundPlaybackCharacteristics: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// category, soundFiles, soundCharacteristics, conditions, outputModel, lengthCharacteristics, unk54: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStandardSoundDef::DoResolve, Resolution, BSResource::ID, FileID, ID::setFileID, ID::fileID, uiSourceID, uiAlternateID, uiFlags, pPlayback, pOutput, pCategory, MonitorsA, BSAudioMonitor, Request, clamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSAudioMonitors, QSmallRumbleMonitor, QBigRumbleMonitor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uiFile, uiExt, uiDir, gain: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, type, id, level, a_id, a_level, a_gain, a_array, a_request, a_resolution, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "unmapped/support/FreeFunction_1b53a0.h"

class TESObjectREFR : public TESForm
{
};

class PlayerCharacter : public TESObjectREFR
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class TESCondition
{
public:
    bool IsTrue(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef) const;  // callee at 0x4a6e20
};

namespace BGSAudioMonitors
{
    std::uint16_t QSmallRumbleMonitor();  // callee at 0x55a420
    std::uint16_t QBigRumbleMonitor();    // callee at 0x55a430
}

namespace BSResource
{
    struct FileID
    {
        // The name and extension hashes as one number.
        std::uint64_t fileID() const { return uiFile | (static_cast<std::uint64_t>(uiExt) << 32); }

        // Takes both hashes from one number.
        void setFileID(std::uint64_t a_id)
        {
            uiFile = static_cast<std::uint32_t>(a_id);
            uiExt = static_cast<std::uint32_t>(a_id >> 32);
        }

        std::uint32_t uiFile;  // 00
        std::uint32_t uiExt;   // 04
    };

    struct ID : FileID
    {
        std::uint32_t uiDir;  // 08
    };
}

class BSAudioMonitor
{
public:
    // Keeps a send level between silent and full.
    static float clamp(float a_gain)
    {
        const float low = a_gain > 0.0f ? a_gain : 0.0f;
        return low < 1.0f ? low : 1.0f;
    }

    struct Request
    {
        // Stores the level as a fraction of the largest 16-bit number.
        Request(std::uint16_t a_id, float a_level) :
            id(a_id),
            level(static_cast<std::uint16_t>(clamp(a_level) * 65535.0f))
        {}

        std::uint16_t id;     // 00
        std::uint16_t level;  // 02
    };
};

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();  // 00

    std::uint32_t flags;  // 08
    std::uint32_t type;   // 0C
};

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
};

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};

class BSISoundDescriptor
{
public:
    class BSIPlaybackCharacteristics
    {
    public:
        virtual ~BSIPlaybackCharacteristics();  // 00
    };

    // The sound a descriptor resolves to.
    struct Resolution
    {
        BSResource::ID                             File;           // 00
        std::uint32_t                              uiSourceID;     // 0C
        std::uint32_t                              uiAlternateID;  // 10
        std::uint32_t                              uiFlags;        // 14
        const BSIPlaybackCharacteristics*          pPlayback;      // 18
        const BSISoundOutputModel*                 pOutput;        // 20
        const BSISoundCategory*                    pCategory;      // 28
        BSTSmallArray<BSAudioMonitor::Request, 2>  MonitorsA;      // 30
    };

    virtual ~BSISoundDescriptor();                             // 00
    virtual bool DoResolve(Resolution& a_resolution) const = 0;  // 01
};
static_assert(offsetof(BSISoundDescriptor::Resolution, MonitorsA) == 0x30, "Resolution::MonitorsA offset");

// Puts one request at the end of a resolution's monitor list.
inline void AppendRequest(BSTSmallArray<BSAudioMonitor::Request, 2>& a_array, const BSAudioMonitor::Request& a_request)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(BSAudioMonitor::Request) * 2>>(&a_array),
        a_array._capacity & 0x7FFFFFFF, sizeof(BSAudioMonitor::Request));
    a_array[index] = a_request;
}

class BGSSoundDescriptor : public BSISoundDescriptor
{
public:
    BGSSoundCategory* category;       // 08
    std::uint32_t     uiAlternateID;  // 10
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    class SoundPlaybackCharacteristics : public BSIPlaybackCharacteristics
    {
    public:
        std::uint8_t unk08[0x08];  // 08
    };

    bool DoResolve(Resolution& a_resolution) const override;  // compared: 0x32c330

    BSTArray<BSResource::ID>     soundFiles;             // 18
    SoundPlaybackCharacteristics soundCharacteristics;   // 30
    TESCondition*                conditions;             // 40
    BGSSoundOutput*              outputModel;            // 48
    std::uint32_t                lengthCharacteristics;  // 50
    mutable std::uint32_t        unk54;                  // 54
};
static_assert(offsetof(BGSStandardSoundDef, soundFiles) == 0x18, "soundFiles offset");
static_assert(offsetof(BGSStandardSoundDef, soundCharacteristics) == 0x30, "soundCharacteristics offset");
static_assert(offsetof(BGSStandardSoundDef, conditions) == 0x40, "conditions offset");
static_assert(offsetof(BGSStandardSoundDef, unk54) == 0x54, "unk54 offset");

// The random number generator, made on first use. Here the body is taken in; it is also a function of its own at 0x1b53a0.
inline std::uint32_t Function1b53a0(std::uint32_t a_bound)
{
    static Generator_ce4400 generator;
    return generator.Functionce44e0(a_bound);
}
