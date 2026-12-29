// Source exposure: mixed (pinned image listing, merged FreeFunction_de9a10.cpp, FreeFunction_debb00.h and GHashSetBase_de8370.h via Cachede8470_de8470.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_de9a10.cpp, FreeFunction_debb00.h and GHashSetBase_de8370.h via Cachede8470_de8470.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Clear follows merged GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT)
// GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GHashSetBase_de8370.h
// Functiondea400, Metrics_dea400, Heap, Session, Visitor, Roots, Release, Resize, Slot*, Free, Allocate, Collect, last, Accumulate, Visit, g_heap: GUESS(low)
// session, collect, clear, visitor, child, key, delta, counters, ptr, owner, bytes, metrics, category, count, data, size, capacity, entries, roots, lock, guard, node, it, entry, table, memory, unk*: GUESS(low)
// Adapted bodies: Collect follows merged FreeFunction_de9a10.cpp
#pragma once

#include "FreeFunction_de9a10.h"
#include "FreeFunction_debb00.h"
#include <new>

struct MetricCounters_de9a10
{
    MetricCounters_de9a10();  // callee at 0xe57a40
    void Release();  // callee at 0xcf3250
    MetricCounters_debb00 metrics;
    unsigned char unk4C[0xF4];
};
static_assert(sizeof(MetricCounters_de9a10) == 0x140, "MetricCounters size");

namespace Metrics_dea400
{
struct Heap
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Free(void* ptr);  // 0C
    virtual void Slot0D();  // 0D
    virtual void* Allocate(const void* owner, std::size_t bytes, const unsigned* category);  // 0E
};

extern Heap* g_heap;  // 0x3275ae0

struct Roots
{
    Node_de9a10** data;
    std::size_t size;
    std::size_t capacity;

    void Resize(const void* owner, std::size_t count);  // callee at 0xdeb630
};

struct Session
{
    unsigned char unk00[0x10];
    HashSet_de9a10 entries;
    unsigned char unk18[0x20];
    Roots roots;
    unsigned count;
    unsigned char unk54[0x1C];
    CritSec_de9a10 lock;
};

struct Visitor
{
    MetricCounters_de9a10* counters;
    Session* session;
};

void Visit(Node_de9a10* child, Visitor* visitor);  // callee at 0xde6330
void Accumulate(Session* session, std::uint64_t key, int delta, MetricCounters_de9a10* counters);  // callee at 0xdebb00
}

void Functiondea400(Metrics_dea400::Session* session, const void* collect, bool clear);
