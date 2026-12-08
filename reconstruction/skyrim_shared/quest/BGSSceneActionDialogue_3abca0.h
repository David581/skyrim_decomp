// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionDialogue, BGSSceneAction, BGSSaveFormBuffer, BGSSaveGameBuffer, TESTopic: EXE_RTTI
// BGSSceneAction::SaveBuffer, BGSSceneActionDialogue::SaveBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// actorID, startPhase, endPhase, flags, unk14, unk15, unk16, index, unk1C, topic, headtrackActorID, loopingMax, loopingMin, unk34, emotionType, emotionValue, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_source, a_byteCount, a_elemSize, a_flags: GUESS(low)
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

class TESTopic;

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    void SaveBuffer(BGSSaveFormBuffer* a_buf) override;  // compared: 0x3abca0

    TESTopic*     topic;             // 20
    std::int32_t  headtrackActorID;  // 28
    float         loopingMax;        // 2C
    float         loopingMin;        // 30
    std::uint32_t unk34;             // 34
    std::uint32_t emotionType;       // 38
    std::uint32_t emotionValue;      // 3C
};
