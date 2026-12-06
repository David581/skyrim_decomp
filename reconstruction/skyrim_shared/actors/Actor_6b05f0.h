// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, IAnimationGraphManagerHolder, BShkbAnimationGraph, BSTEventSource, BSTEventSink: EXE_RTTI
// Actor::SetupAnimEventSinks, BSTEventSource::AddEventSink, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::transformSource, BShkbAnimationGraph::animSource, ActorFront6b05f0, ActorMid6b05f0, TransformDeltaEvent6b05f0, AnimGraphEvent6b05f0, gAnimEventSink6b05f0: GUESS(low)
// ActorFront6b05f0, ActorMid6b05f0, TransformDeltaEvent6b05f0, AnimGraphEvent6b05f0, gAnimEventSink6b05f0: GUESS(low)
// BSTSmartPointer::ptr: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

struct AnimGraphEvent6b05f0;
struct TransformDeltaEvent6b05f0;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* sink);

    std::uint8_t unk00[0x58];
};

class BShkbAnimationGraph
{
public:
    std::uint8_t unk00[0x10];
    // 0x10
    BSTEventSource<TransformDeltaEvent6b05f0> transformSource;
    // 0x68
    BSTEventSource<AnimGraphEvent6b05f0> animSource;
};
static_assert(offsetof(BShkbAnimationGraph, animSource) == 0x68, "animSource offset");

template <class T>
struct BSTSmartPointer
{
    T* ptr;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& graphRef);
};

class ActorFront6b05f0
{
public:
    virtual ~ActorFront6b05f0();

    std::uint8_t unk08[0x30];
};

class ActorMid6b05f0
{
public:
    virtual ~ActorMid6b05f0();

    std::uint8_t unk08[0x88];
};

extern BSTEventSink<AnimGraphEvent6b05f0>* gAnimEventSink6b05f0;

class Actor : public ActorFront6b05f0, public IAnimationGraphManagerHolder, public ActorMid6b05f0, public BSTEventSink<TransformDeltaEvent6b05f0>
{
public:
    bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& graphRef) override;  // compared: 0x6b05f0
};
