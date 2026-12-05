// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, MovementControllerAI, IMovementMessageInterface, IMovementMotionDrivenControl, Unk_01, Unk_02, Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function798500, pendingFlag1C9, IMovementControllerRegisterInterface, ThreadScope, g_threadScopeValue, saved, pad008, pad130, pad1C6: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadScopeValue;

// Sets the thread-local value for the length of a scope.
class ThreadScope
{
public:
    explicit ThreadScope(std::uint32_t scopeValue) :
        saved(g_threadScopeValue)
    {
        g_threadScopeValue = scopeValue;
    }

    // the restore is inlined at every exit of the guarded scope, as the target does
    __forceinline ~ThreadScope()
    {
        g_threadScopeValue = saved;
    }

    std::uint32_t saved;
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    std::uint8_t pad008[0x118];
};

class IMovementMessageInterface
{
public:
    virtual ~IMovementMessageInterface();
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
};

class MovementControllerNPC :
    public MovementControllerAI,
    public IMovementMessageInterface,
    public IMovementMotionDrivenControl
{
public:
    // Motion-driven interface entry: runs the pending-transition update under a scoped value.
    void Unk_03() override;

    void Function798500();

    std::uint8_t pad130[0x1C9 - 0x130];
    std::uint8_t pendingFlag1C9;
};
