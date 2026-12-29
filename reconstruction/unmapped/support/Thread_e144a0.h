// Source exposure: mixed (the pinned image listing, CrashLogger class hint via Thread_e14480.h and Thread_e14ce0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Thread_e144a0, Params_e144a0, Configure, proc, data, stack, priority, mode, flags, state, handle, suspendCount, unk08, params, Start, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low) STANDIN; names inferred from use
#pragma once

struct Params_e144a0
{
    int (*proc)(void*);
    void* data;
    unsigned long long stack;
    int priority;
    unsigned mode;
    unsigned flags;
};

struct Thread_e144a0
{
    void Configure(const Params_e144a0& params);

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Start(unsigned mode);

    unsigned char unk08[0x18];
    int (*proc)(void*);
    void* data;
    // volatile: the running thread shares its flags with the thread that suspends it.
    volatile unsigned state;
    // volatile: Thread_e14ce0 increments the suspend count atomically.
    volatile int suspendCount;
    unsigned long long stack;
    int priority;
    unsigned flags;
    void* handle;
    unsigned mode;
};
