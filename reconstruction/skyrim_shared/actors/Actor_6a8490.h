// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePlayIdle, IMovementSelectIdle, IMovementMotionDrivenControl, IMovementInterface: EXE_RTTI
// IMovementControllerRegisterInterface, MovementControllerNPC: STANDIN EXE_RTTI; partial views
// IMovementControllerRegisterInterface::GetInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0d60.h
// IMovementControllerRegisterInterface::RegisterInterface, IMovementControllerRegisterInterface::UnregisterInterface: GUESS(low); as in that header
// Actor, TESActionData, BGSActionData, ActionInput, BGSDefaultObjectManager, BSFixedString: from bsscript/Actor_6a4840.h and the headers it includes, labelled there
// MovementMessageResult::kHandled, PlayIdleListener6a8490, IMovementPlayIdle6a8490, MovementMessagePlayIdle::animEvent, MovementMessagePlayIdle::idleName, MovementMessagePlayIdle::listener, MovementMessagePlayIdle::unk*: GUESS(low)
// g_playIdleName3350a38, g_selectIdleName3350a30, GetMovementInterface, OnIdlePlayed, StartIdle, StopIdle, AbortIdle, IsMotionDriven, motionDriven, Slot*, unk*: GUESS(low)
// a_key, a_name, a_handler, a_idleName, a_animEvent, a_played, a_message, action, played, playIdle, selectIdle, a_controller: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_785fe0.h"
#include "../../bsscript/Actor_6a4840.h"

struct IMovementInterface;

// The parts of a movement controller that others ask for by name.
class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                             // 00
    virtual void  RegisterInterface(const BSFixedString& a_key, IMovementInterface* a_handler);  // 01
    virtual void  Slot02();                                                                      // 02
    virtual void* GetInterface(const BSFixedString& a_name) const;                               // 03
    virtual void  UnregisterInterface(const BSFixedString& a_key);                               // 04
};

// The interface found under g_playIdleName3350a38.
class IMovementPlayIdle6a8490
{
public:
    virtual ~IMovementPlayIdle6a8490();                       // 00
    virtual void StartIdle(const BSFixedString& a_idleName);  // 01
    virtual void Slot02();                                    // 02
    virtual void StopIdle();                                  // 03
};

// The interface found under g_selectIdleName3350a30.
class IMovementSelectIdle
{
public:
    virtual ~IMovementSelectIdle();  // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual void Slot03();           // 03
    virtual void AbortIdle();        // 04
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual bool IsMotionDriven();            // 06; guess
};

// Partial view: the bases between the first one and the motion driven control are left out.
class MovementControllerNPC : public IMovementControllerRegisterInterface
{
public:
    std::uint64_t                unk008[36];    // 008
    IMovementMotionDrivenControl motionDriven;  // 128; a base in the original
};
static_assert(offsetof(MovementControllerNPC, motionDriven) == 0x128, "MovementControllerNPC::motionDriven offset");

// Hears whether the idle of a message was played.
class PlayIdleListener6a8490
{
public:
    virtual ~PlayIdleListener6a8490();                                              // 00
    virtual void OnIdlePlayed(const BSFixedString& a_animEvent, bool a_played);  // 01
};

// Asks an actor to play an idle.
class MovementMessagePlayIdle
{
public:
    std::uint64_t           unk00[2];   // 00
    BSFixedString           animEvent;  // 10
    BSFixedString           idleName;   // 18
    std::uint64_t           unk20[16];  // 20
    PlayIdleListener6a8490* listener;   // A0
};
static_assert(offsetof(MovementMessagePlayIdle, listener) == 0xA0, "MovementMessagePlayIdle::listener offset");

enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1
};

extern const BSFixedString g_playIdleName3350a38;    // data at 0x3350a38
extern const BSFixedString g_selectIdleName3350a30;  // data at 0x3350a30

// The part of an actor's movement controller that goes by a name, or nothing without a controller.
template <class T>
T* GetMovementInterface(const MovementControllerNPC* a_controller, const BSFixedString& a_name)
{
    return a_controller ? static_cast<T*>(a_controller->GetInterface(a_name)) : nullptr;
}
