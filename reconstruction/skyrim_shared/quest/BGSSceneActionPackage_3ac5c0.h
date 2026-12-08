// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionPackage, BGSSceneAction, BGSSaveFormBuffer, BGSSaveGameBuffer: EXE_RTTI
// BGSSceneAction::SaveBuffer, BGSSceneActionPackage::SaveBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// actorID, startPhase, endPhase, flags, unk14, unk15, unk16, index, unk1C, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_source, a_byteCount, a_elemSize, a_flags, currentPackageIndex, pad24, packagesData, packagesCapacity, packagesPad, packagesSize, packagesSizePad, TESPackage: GUESS(low); the index of the package the action is running
#pragma once

#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_source, std::uint32_t a_byteCount, std::uint32_t a_elemSize, std::uint32_t a_flags);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();

    virtual void SaveBuffer(BGSSaveFormBuffer* a_buf);

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};

class TESPackage;

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    void SaveBuffer(BGSSaveFormBuffer* a_buf) override;  // compared: 0x3ac5c0

    std::uint32_t currentPackageIndex;  // 20
    std::uint32_t pad24;                // 24
    TESPackage**  packagesData;         // 28
    std::uint32_t packagesCapacity;     // 30
    std::uint32_t packagesPad;          // 34
    std::uint32_t packagesSize;         // 38
    std::uint32_t packagesSizePad;      // 3C
};
