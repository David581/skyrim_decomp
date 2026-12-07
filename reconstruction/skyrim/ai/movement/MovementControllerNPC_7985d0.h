// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface, unk1C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7985d0, Function1214580, Function11d69f0, ClassType, StateListener, SetState, FunctionSlot05: GUESS(low)
// FunctionSlot03: STANDIN GUESS(low); this unit's view of slot 3, which other units declare with other types
// g_transition3242360, kClassType3350f88, unk008, unk120: GUESS(low)
// TransitionKey: STANDIN GUESS(low)
// unk00, unk01, unk02, unk04: GUESS(low)
#pragma once

#include <cstdint>

struct ClassType;
struct TransitionKey;

extern const ClassType kClassType3350f88;
extern TransitionKey* g_transition3242360;

class StateListener
{
public:
    virtual void unk00();
    virtual void SetState(std::uint32_t state);
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual void unk01();
    virtual void unk02();
    virtual StateListener* FunctionSlot03(const ClassType* classType);
    virtual void unk04();
    virtual void* FunctionSlot05();
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    std::uint8_t unk008[0x118];
};

void Function11d69f0(void* target);

class MovementControllerNPC : public MovementControllerAI
{
public:
    // Enters the pending state when the transition is accepted.
    void Function7985d0();

    bool Function1214580(const void* transition);

    std::uint8_t unk120[0x1C0 - 0x120];
    std::uint32_t unk1C0;
};
