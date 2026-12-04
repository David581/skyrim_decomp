// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SummonPlacementEffect, ReferenceEffect, SimpleAnimationGraphManagerHolder, BSTEventSink: EXE_RTTI
// SummonPlacementEffect::Function5e5080, ReferenceEffectPrefix5e5080, GraphManager5e5080, EventSource5e5080, EventSource5e5080::Add, BSAnimationGraphEventSink5e5080, GraphManager5e5080::source68, unk00, unk08, SimpleAnimationGraphManagerHolder::Function5e5080: GUESS(low)
#pragma once

#include <cstdint>

class BSAnimationGraphEventSink5e5080
{
public:
    virtual ~BSAnimationGraphEventSink5e5080();
};

class EventSource5e5080
{
public:
    void Add(BSAnimationGraphEventSink5e5080* a_sink);
};

struct GraphManager5e5080
{
    std::uint8_t      unk00[0x68];
    EventSource5e5080 source68;  // 68
};

// The part of the effect in front of its animation graph holder base.
class ReferenceEffectPrefix5e5080
{
public:
    virtual ~ReferenceEffectPrefix5e5080();

    std::uint8_t unk08[0x40];
};
static_assert(sizeof(ReferenceEffectPrefix5e5080) == 0x48, "the graph holder base sits at 0x48");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();
    virtual bool Function5e5080(GraphManager5e5080* const& a_manager);  // 01

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class SummonPlacementEffect :
    public ReferenceEffectPrefix5e5080,
    public SimpleAnimationGraphManagerHolder,
    public BSAnimationGraphEventSink5e5080
{
public:
    // Registers this effect as an event sink of the graph manager, if there is one.
    bool Function5e5080(GraphManager5e5080* const& a_manager) override;  // compared: 0x5e5080
};
