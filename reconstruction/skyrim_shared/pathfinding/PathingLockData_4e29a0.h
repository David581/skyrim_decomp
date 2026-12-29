// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; Fallout 4 symbol names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSPointerHandle::operator= resembles include/RE/B/BSPointerHandle.h:146 of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), which was not opened while drafting
// PathingLockData, BSPathingStreamRead: EXE_RTTI; the compared function is slot 05 of the PathingLockData vftable
// PathingLockData::LoadGame, PathingLockData::Slot01 to PathingLockData::Slot04, PathingLockData::unk08, PathingLockData::actor, PathingLockData::actorLock, PathingLockData::unk40, a_stream: GUESS(low); the counterpart of PathingLockData::SaveGame in the merged unit skyrim_shared/pathfinding/PathingLockData_4e28f0.h
// kFirstVersionWithFlag40: GUESS(low); the first save version that stores the flag at 0x40
// BSPathingStreamRead::Slot00 to BSPathingStreamRead::Slot12, BSPathingStreamRead::ReadBool, BSPathingStreamRead::ReadUInt32, BSPathingStreamRead::GetVersion, a_value: GUESS(low); ReadBool and GetVersion as in skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a6170.h
// ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24); the fields as in the merged unit skyrim_shared/actors/ActorLockData_268110.h
// pActorBase, pKey1, pKey2, pOtherKeysA, TESActorBase, TESKey: SYMBOLS(fo4-pdb)
// ActorLockData::unk20: GUESS(low)
// TESForm, TESForm::formType, TESForm::LookupByID, Actor, Actor::CreateRefHandle, ActorHandle, BSPointerHandle, BSPointerHandle::operator=: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::handle, TESForm::unk08, TESForm::unk1B, kFormTypeActor, AsActor, a_form, g_nullRefHandle219e55c: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402071b0.cpp:51 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct TESActorBase;
struct TESKey;

// The handle value that names no object.
extern const std::uint32_t g_nullRefHandle219e55c;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

class TESForm
{
public:
    static constexpr std::uint8_t kFormTypeActor = 0x3E;

    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // external: 0x1e5860

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class Actor : public TESForm
{
public:
    ActorHandle CreateRefHandle();  // external: 0x687400
};

// The form as an actor, or null when it is another kind of form.
inline Actor* AsActor(TESForm* a_form)
{
    return a_form->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_form) : nullptr;
}

class BSPathingStreamRead
{
public:
    virtual void Slot00() = 0;                             // 00
    virtual void Slot01() = 0;                             // 01
    virtual void Slot02() = 0;                             // 02
    virtual void Slot03() = 0;                             // 03
    virtual void Slot04() = 0;                             // 04
    virtual void Slot05() = 0;                             // 05
    virtual void Slot06() = 0;                             // 06
    virtual void Slot07() = 0;                             // 07
    virtual void Slot08() = 0;                             // 08
    virtual void Slot09() = 0;                             // 09
    virtual bool ReadBool(bool& a_value) = 0;              // 0A
    virtual void Slot0B() = 0;                             // 0B
    virtual bool ReadUInt32(std::uint32_t& a_value) = 0;   // 0C
    virtual void Slot0D() = 0;                             // 0D
    virtual void Slot0E() = 0;                             // 0E
    virtual void Slot0F() = 0;                             // 0F
    virtual void Slot10() = 0;                             // 10
    virtual void Slot11() = 0;                             // 11
    virtual void Slot12() = 0;                             // 12
    virtual std::uint32_t GetVersion() = 0;                // 13
};

class ActorLockData
{
public:
    ActorLockData();                                 // external: 0x268110
    ~ActorLockData();                                // external: 0x268280
    ActorLockData& operator=(const ActorLockData&);  // external: 0x2682f0

    TESActorBase* pActorBase;   // 00
    TESKey*       pKey1;        // 08
    TESKey*       pKey2;        // 10
    TESKey**      pOtherKeysA;  // 18
    std::uint32_t unk20;        // 20
};
static_assert(sizeof(ActorLockData) == 0x28, "ActorLockData size");

class PathingLockData
{
public:
    // Saves of an older version do not hold the flag at 0x40.
    static constexpr std::uint32_t kFirstVersionWithFlag40 = 0x16;

    virtual ~PathingLockData();                            // 00
    virtual void Slot01();                                 // 01
    virtual void Slot02();                                 // 02
    virtual void Slot03();                                 // 03
    virtual void Slot04();                                 // 04
    virtual void LoadGame(BSPathingStreamRead* a_stream);  // 05, compared: 0x4e29a0

    std::uint8_t  unk08[0x08];  // 08
    ActorHandle   actor;        // 10
    ActorLockData actorLock;    // 18
    bool          unk40;        // 40
};
static_assert(offsetof(PathingLockData, actor) == 0x10, "PathingLockData::actor offset");
static_assert(offsetof(PathingLockData, actorLock) == 0x18, "PathingLockData::actorLock offset");
static_assert(offsetof(PathingLockData, unk40) == 0x40, "PathingLockData::unk40 offset");
