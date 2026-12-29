// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged FreeFunction_139adf0.h).
// Code origin: original reconstruction from the pinned image listing.
// TimePoint139adf0, SteadyNow_139adf0: GUESS(low); declared and labelled in the included FreeFunction_139adf0.h
// Function145b5b0, Source_145b5b0, State_145b5b0, Sample_145b5b0, Queue_145b5b0, Owner_145b5b0, Frame_145b5b0, Task_145b5b0, CallRelease_145b5b0, Release_145b5b0, Sources_145b5b0, Pending_145b5b0, StateSlot_145b5b0, Push, Assign, Build, g_allocate_145b5b0, g_release_145b5b0: GUESS(low) STANDIN
// data, unk08, unk00, value00, context10, items, unk20, capacity, unk30, fallback, value78, context88, state90, sample, release, first, unk2221, pending, queue, start, previous, owner, Update, a_task, a_context, a_frame, a_source, a_other, a_data, unk80, unk2220, a_pending, a_state, Unk00, Unk01, Unk02, Unk03, Unk04: GUESS(low)
#pragma once

#include "FreeFunction_139adf0.h"
#include <cstddef>
#include <cstdint>

extern void* g_allocate_145b5b0;            // external: 0x3356368
extern void (*g_release_145b5b0)(void*);    // external: 0x3356370

// Gives a block back through the release hook, when both hooks are installed.
inline void CallRelease_145b5b0(void* a_data)
{
    if (g_allocate_145b5b0 && g_release_145b5b0) {
        g_release_145b5b0(a_data);
    }
}

// Releases a block if there is one.
// noexcept: the exception data of the compared function gives this inlined body a __std_terminate state.
inline void Release_145b5b0(void* a_data) noexcept
{
    if (a_data) {
        CallRelease_145b5b0(a_data);
    }
}

struct Source_145b5b0
{
    std::uint64_t unk00;  // 00
};

struct State_145b5b0
{
    void Build(const Source_145b5b0& a_source);  // external: 0x1390280

    void* data;          // 000
    char  unk08[0x218];  // 008
};
static_assert(sizeof(State_145b5b0) == 0x220, "State_145b5b0 size");

struct StateSlot_145b5b0
{
    void Assign(State_145b5b0& a_state);  // external: 0x14627a0
};

// A sample under construction and the function that releases it.
struct Sample_145b5b0
{
    std::uint8_t      unk00[0x78];  // 00
    std::uint64_t     value78;      // 78
    std::uint64_t     unk80;        // 80
    void*             context88;    // 88
    StateSlot_145b5b0 state90;      // 90
};

struct Pending_145b5b0
{
    Pending_145b5b0(Pending_145b5b0&& a_other) : sample(a_other.sample), release(a_other.release)
    {
        a_other.sample = nullptr;
        a_other.release = nullptr;
    }
    ~Pending_145b5b0()
    {
        if (release) {
            release(sample);
        }
    }

    Sample_145b5b0* sample;              // 00
    void (*release)(Sample_145b5b0*);    // 08
};

struct Queue_145b5b0
{
    void Push(Pending_145b5b0&& a_pending);  // external: 0x12dd9e0

    void* first;  // 00
};

class Owner_145b5b0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Update(void* a_context);  // 05

    std::uint8_t                          unk08[0x2218];  // 0008
    bool                                  unk2220;        // 2220
    std::uint8_t                          unk2221[0x37];  // 2221
    Queue_145b5b0                         queue;          // 2258
    Pending_145b5b0                       pending;        // 2260
    TimePoint139adf0                      start;          // 2270
    TimePoint139adf0                      previous;       // 2278
};
static_assert(offsetof(Owner_145b5b0, queue) == 0x2258, "Owner_145b5b0::queue offset");

// The sources a frame carries; the block is released with the frame.
struct Sources_145b5b0
{
    ~Sources_145b5b0()
    {
        if (items) {
            CallRelease_145b5b0(items);
            items = nullptr;
            unk20 = nullptr;
            capacity = nullptr;
        }
    }

    Source_145b5b0* items;     // 00
    Source_145b5b0* unk20;     // 08
    Source_145b5b0* capacity;  // 10
};

struct Frame_145b5b0
{
    std::uint64_t   value00;    // 00
    std::uint64_t   unk08;      // 08
    void*           context10;  // 10
    Sources_145b5b0 sources;    // 18
    std::uint64_t   unk30;      // 30
    Source_145b5b0  fallback;   // 38
};

struct Task_145b5b0
{
    Owner_145b5b0* owner;  // 00
};

void Function145b5b0(Task_145b5b0& a_task, Frame_145b5b0 a_frame);  // compared: 0x145b5b0
