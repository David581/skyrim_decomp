// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelReferenceEffect, ReferenceEffect, ReferenceEffect::controller, ReferenceEffect::target, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::SetupAnimEventSinks, SimpleAnimationGraphManagerHolder, BSTEventSink, BSTEventSource, BSTEventSource::AddEventSink, BSAnimationGraphEvent, BShkbAnimationGraph, BSTSmartPointer, a_animGraph, a_eventSink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetupAnimEventSinks is slot 08 of RE/I/IAnimationGraphManagerHolder.h, the holder sits at 0x48 and the sink at 0x60 of RE/M/ModelReferenceEffect.h, and the graph's event source at 0x68 of RE/B/BShkbAnimationGraph.h
// SimpleAnimationGraphManagerHolder::SetupAnimEventSinks: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the function at RVA 0x5d82e0 on the holder, which the effect overrides
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the animation-graph sink base sits at 0x30 of RE/T/TESObjectREFR.h
// IAnimationGraphManagerHolder::Slot01 to IAnimationGraphManagerHolder::Slot07, SimpleAnimationGraphManagerHolder::unk08, BSTSmartPointer::ptr, BShkbAnimationGraph::unk00, BShkbAnimationGraph::animationGraphEventSource, ReferenceEffect::unk08, ReferenceEffect::unk3C, TESForm::unk08: GUESS(low)
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_eventSink);  // compared callee: 0x2fe580
};

class BShkbAnimationGraph
{
public:
    std::uint8_t                          unk00[0x68];                // 00
    BSTEventSource<BSAnimationGraphEvent> animationGraphEventSource;  // 68
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph);  // 08
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();  // 00

    std::uint8_t    unk08[0x28];  // 08
    void*           controller;   // 30
    ObjectRefHandle target;       // 38
    std::uint8_t    unk3C[0x0C];  // 3C
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override;  // 08
};
