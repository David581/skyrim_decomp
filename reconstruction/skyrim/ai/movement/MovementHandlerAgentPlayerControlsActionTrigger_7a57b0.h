// Source exposure: mixed (community headers; CrashLogger PDB names; a Fallout 4 symbol layout for a member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentPlayerControlsActionTrigger, MovementHandlerAgent, MovementAgent, IMovementHandlerAgent, IMovementState, TESForm, Actor: EXE_RTTI
// MovementHandlerAgentPlayerControlsActionTrigger::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// MyHandle: SYMBOLS(fo4-pdb)
// TESForm::LookupByID, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle7a57b0, bits, IMovementState::GetActorID, kCharacterType, Actor::MakeHandle, refCount, state, PlayerControls, RegisterActor, g_playerControls31a5698, unk00, unk0C, unk1B, unk24: GUESS(low)
#pragma once

#include <cstdint>

struct ActorHandle7a57b0
{
    std::uint32_t bits;
};

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t formID);

    std::uint8_t unk00[0x1a];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
};

class Actor : public TESForm
{
public:
    ActorHandle7a57b0 MakeHandle();
};

constexpr std::uint8_t kCharacterType = 0x3E;

class IMovementState
{
public:
    virtual ~IMovementState();             // 00
    virtual std::uint32_t GetActorID() = 0;  // 01
};

class PlayerControls
{
public:
    void RegisterActor(ActorHandle7a57b0& handle);
};

extern PlayerControls* g_playerControls31a5698;

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
    IMovementState*        state;     // 10
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
};

class MovementHandlerAgentPlayerControlsActionTrigger : public MovementHandlerAgent
{
public:
    void Activate();  // compared: 0x7a57b0

    // 20
    ActorHandle7a57b0 MyHandle;
    std::uint32_t     unk24;
};
static_assert(0x28 == sizeof(MovementHandlerAgentPlayerControlsActionTrigger), "trigger spans 0x28 bytes");
