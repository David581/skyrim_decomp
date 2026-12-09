// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI, IMovementControllerRegisterInterface, NullMovementState, IMovementState, IMovementInterface, BSTSingletonImplicit: EXE_RTTI
// IMovementControllerRegisterInterface::~IMovementControllerRegisterInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementControllerAI::GetMovementState, IMovementControllerRegisterInterface::Slot01, IMovementControllerRegisterInterface::FindInterface, MovementInterfaceKey12130d0, g_movementStateKey3350a10, IMovementInterface::~IMovementInterface, NullMovementState::NullMovementState, NullMovementState::~NullMovementState, key, found, nullState: GUESS(low)
#pragma once

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

class IMovementState : public IMovementInterface
{
};

template <class T>
struct BSTSingletonImplicit
{
};

struct NullMovementState : public IMovementState, public BSTSingletonImplicit<NullMovementState>
{
    NullMovementState() {}
    ~NullMovementState() override;
};

// The identifier a controller is asked for when a caller wants its movement state.
struct MovementInterfaceKey12130d0;
extern MovementInterfaceKey12130d0 g_movementStateKey3350a10;

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual void Slot01();
    // 02: the registered interface for a key, or none
    virtual IMovementState* FindInterface(MovementInterfaceKey12130d0* key);
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    IMovementState* GetMovementState();
};
