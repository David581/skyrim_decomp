// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerAI, IMovementControllerRegisterInterface, unk1C0, unk1C5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function798500, Function1214580, ClassType, Notified, Notify, g_transition3242388, g_transition3242390, kClassType3350a38, unk008: GUESS(low)
// FunctionSlot03: STANDIN GUESS(low); this unit's view of slot 3, which other units declare with other types
// TransitionKey: STANDIN GUESS(low)
// unk00, unk01, unk02, unk120: GUESS(low)
// unk1C4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct ClassType;
struct TransitionKey;

extern const ClassType kClassType3350a38;
extern TransitionKey* g_transition3242388;
extern TransitionKey* g_transition3242390;

class Notified
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void Notify();
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual void unk01();
    virtual void unk02();
    virtual Notified* FunctionSlot03(const ClassType* classType);
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    std::uint8_t unk008[0x118];
};

class MovementControllerNPC : public MovementControllerAI
{
public:
    // Applies the pending transition, clears the counter and notifies the listener.
    void Function798500();

    bool Function1214580(const void* transition);

    std::uint8_t unk120[0x1C0 - 0x120];
    std::uint32_t unk1C0;
    std::uint8_t  unk1C4;
    std::uint8_t  unk1C5;
};
