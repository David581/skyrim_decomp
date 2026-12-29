// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names; sibling names through a merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names: EXE_RTTI STANDIN; SwitchToLoadedSetControllerFunctor_650d00, which the image has as a member class of PlayerSleepWaitMovementControllerAdapter; MovementControllerNPC_650d00, MovementControllerAI_650d00, IMovementMessageInterface_650d00, IMovementMotionDrivenControl_650d00; the bases and their offsets come from the image
// names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; Unk_01 to Unk_0F of the four movement classes, TESForm_650d00, Actor_650d00, sourceFiles, formFlags, formID, inGameFormFlags, formType
// names: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); QMovementControllerNPC, IMovementMotionDrivenControl_650d00::SetMotionDriven; as in the merged ActorMover_7914a0.h and MovementControllerNPC_796550.h
// names: STANDIN GUESS(low); Actor_650d00::Function693c70, a_flag, ActorPointer_650d00, SwitchToLoadedSetControllerFunctor_650d00::Visit, a_handle, unkNN, unk1C, actor, controller, control; Visit as in the merged PlayerSleepWaitMovementControllerAdapter_664190.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../skyrim_shared/refs/HandleManager18ff80.h"

// The common part of the movement controllers. The slots nothing here calls have no parameters.
class MovementControllerAI_650d00 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerAI_650d00();  // 00
    virtual void Unk_01();                   // 01
    virtual void Unk_02();                   // 02
    virtual void Unk_03();                   // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual void Unk_06();                   // 06
    virtual void Unk_07();                   // 07
    virtual void Unk_08();                   // 08
    virtual void Unk_09();                   // 09

    std::uint32_t unk00C;  // 00C
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
};
static_assert(sizeof(MovementControllerAI_650d00) == 0x120, "MovementControllerAI_650d00 size");

// Takes messages for the controller.
class IMovementMessageInterface_650d00
{
public:
    virtual ~IMovementMessageInterface_650d00();  // 00
};

// Hands the movement over to the animations.
class IMovementMotionDrivenControl_650d00
{
public:
    virtual ~IMovementMotionDrivenControl_650d00();  // 00
    virtual void Unk_01();                           // 01
    virtual void Unk_02();                           // 02
    virtual void Unk_03();                           // 03
    virtual void SetMotionDriven();                  // 04
};

// Moves one actor. Partial view: the bases and members after the ones used here are left out.
class MovementControllerNPC_650d00 :
    public MovementControllerAI_650d00,
    public IMovementMessageInterface_650d00,
    public IMovementMotionDrivenControl_650d00
{
public:
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual bool Unk_0F();  // 0F; the merged MovementControllerNPC.h compares it at 0x796ac0
};

// The part of a form that stands before the count of the references to it.
class TESForm_650d00
{
public:
    virtual ~TESForm_650d00();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm_650d00) == 0x20, "TESForm_650d00 size");

// Partial view: the later bases and members are left out.
class Actor_650d00 : public TESForm_650d00, public BSHandleRefObject
{
public:
    const BSTSmartPointer<MovementControllerNPC_650d00>& QMovementControllerNPC() const;  // callee at 0x6a51b0
    void Function693c70(bool a_flag);                                                     // callee at 0x693c70
};

using ActorPointer_650d00 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor_650d00>>;

// Prepares the movement controllers of the loaded actors for the time the player sleeps or waits.
class SwitchToLoadedSetControllerFunctor_650d00
{
public:
    virtual bool Visit(const BSPointerHandle<Actor_650d00>& a_handle);  // 00; compared: 0x650d00
};
