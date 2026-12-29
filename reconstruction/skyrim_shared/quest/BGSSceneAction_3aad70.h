// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction: EXE_RTTI
// BGSSceneAction::LoadSceneAction: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Loops, FacesTarget, GetType, Type, kDialogue, kPackage, kTimer, ClearFlags, LoadBuffer, GetEmotionType, GetEmotionValue, Unk_02 to Unk_13, BGSLoadGameBuffer, EmotionType, a_mod, a_buf, a_arg1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorID, startPhase, endPhase, flags, unk14, unk15, unk16, index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the index takes thirty bits is from the pinned image listing
// TESFile: from unmapped/support/TESGlobal_3409a0.h; ByteOrder: from bscore/ByteOrder.h; labelled there
// unk18_30, ReadSwapped, a_file, a_value, read, kNAM0, kALID, kENAM, kINAM, ok, done, actor, start, end, number: GUESS(low); the tags are the values the function tests
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"
#include "unmapped/support/TESGlobal_3409a0.h"

class BGSLoadGameBuffer;
enum class EmotionType : std::uint32_t;

// Subrecord tags of a scene action that the included header does not list.
constexpr std::int32_t kNAM0 = 0x304D414E;
constexpr std::int32_t kALID = 0x44494C41;
constexpr std::int32_t kENAM = 0x4D414E45;
constexpr std::int32_t kINAM = 0x4D414E49;

// Reads a value and turns it round when the file has the other byte order.
template <class T>
inline bool ReadSwapped(TESFile* a_file, T& a_value)
{
    const bool read = a_file->ReadData(&a_value, sizeof(T));
    if (a_file->isBigEndian) {
        ByteOrder::Swap(a_value);
    }
    return read;
}

// One thing that happens in a scene: a line of dialogue, a package or a wait.
class BGSSceneAction
{
public:
    enum class Type
    {
        kDialogue = 0,
        kPackage = 1,
        kTimer = 2
    };

    virtual ~BGSSceneAction();                                          // 00
    virtual bool LoadSceneAction(TESFile* a_mod);                       // 01, compared: 0x3aad70
    virtual void Unk_02();                                              // 02
    virtual void Unk_03();                                              // 03
    virtual void ClearFlags();                                          // 04
    virtual bool Loops() const;                                         // 05
    virtual bool FacesTarget() const;                                   // 06
    virtual Type GetType() const = 0;                                   // 07
    virtual void Unk_08();                                              // 08
    virtual void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf);    // 09
    virtual void Unk_0A();                                              // 0A
    virtual void Unk_0B();                                              // 0B
    virtual void Unk_0C();                                              // 0C
    virtual void Unk_0D();                                              // 0D
    virtual EmotionType GetEmotionType() const;                         // 0E
    virtual std::uint32_t GetEmotionValue() const;                      // 0F
    virtual void Unk_10();                                              // 10
    virtual void Unk_11();                                              // 11
    virtual void Unk_12();                                              // 12
    virtual void Unk_13();                                              // 13

    std::uint32_t actorID;        // 08
    std::uint16_t startPhase;     // 0C
    std::uint16_t endPhase;       // 0E
    std::uint32_t flags;          // 10
    std::uint8_t  unk14;          // 14
    std::uint8_t  unk15;          // 15
    std::uint16_t unk16;          // 16
    std::uint32_t index : 30;     // 18
    std::uint32_t unk18_30 : 2;   // 18:30
};
static_assert(offsetof(BGSSceneAction, flags) == 0x10, "BGSSceneAction::flags offset");
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");
