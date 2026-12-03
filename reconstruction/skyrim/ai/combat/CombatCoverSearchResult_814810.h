// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearchResult, CombatObject, NiRefObject: EXE_RTTI
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveGame, LoadGame, GetObjectType, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveCombatObject, unk10, unk18, pad0C, VirtualSlot01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer;
class CombatObject;

class BGSSaveGameBuffer
{
public:
    // Writes a reference to a combat object into the save.
    void SaveCombatObject(CombatObject* a_object);
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void VirtualSlot01();

    std::uint32_t _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;           // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatCoverSearchResult : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;

    CombatObject* unk10;
    CombatObject* unk18;
};
static_assert(offsetof(CombatCoverSearchResult, unk10) == 0x10, "CombatCoverSearchResult::unk10 offset");
static_assert(offsetof(CombatCoverSearchResult, unk18) == 0x18, "CombatCoverSearchResult::unk18 offset");
