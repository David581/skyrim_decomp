// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2fd750, Function2fe580, TESForm, BSHandleRefObject, BSTEventSink2fd750, IAnimationGraphManagerHolder, GraphManager2fd750, GraphPointer2fd750, EventSource2fd750, eventSource, a_graph: GUESS(low); provisional names and shapes
// GraphPointer2fd750::ptr, BSHandleRefObject::refCount: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class BSTEventSink2fd750
{
public:
    virtual ~BSTEventSink2fd750();
};

class EventSource2fd750
{
public:
    void Function2fe580(BSTEventSink2fd750* a_sink);
};

struct GraphManager2fd750
{
    std::uint8_t      unk00[0x68];  // 00
    EventSource2fd750 eventSource;  // 68
};

struct GraphPointer2fd750
{
    GraphManager2fd750* ptr;  // 00
};

class TESObjectREFR;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual bool Function2fd750(GraphPointer2fd750& a_graph);
};

class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    std::uint32_t refCount;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink2fd750, public IAnimationGraphManagerHolder
{
public:
    bool Function2fd750(GraphPointer2fd750& a_graph) override;
};
