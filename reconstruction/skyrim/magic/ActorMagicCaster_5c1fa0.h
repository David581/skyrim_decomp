// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// ActorMagicCaster, SimpleAnimationGraphManagerHolder: EXE_RTTI
// Function5c1fa0, Function2fe580, MagicCaster5c1fa0, AnimationEventSink5c1fa0, EventSource5c1fa0, GraphManager5c1fa0, GraphPointer5c1fa0, eventSource, a_graph: GUESS(low); provisional names and shapes
// GraphPointer5c1fa0::ptr: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class AnimationEventSink5c1fa0
{
public:
    virtual ~AnimationEventSink5c1fa0();
};

class EventSource5c1fa0
{
public:
    void Function2fe580(AnimationEventSink5c1fa0* a_sink);
};

struct GraphManager5c1fa0
{
    std::uint8_t     unk00[0x68];  // 00
    EventSource5c1fa0 eventSource;  // 68
};

struct GraphPointer5c1fa0
{
    GraphManager5c1fa0* ptr;  // 00
};

class MagicCaster5c1fa0
{
public:
    virtual ~MagicCaster5c1fa0();
    std::uint8_t unk08[0x40];  // 08
};

class ActorMagicCaster;

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();
    virtual bool Function5c1fa0(GraphPointer5c1fa0& a_graph);

    std::uint8_t unk08[0x10];  // 08
};

class ActorMagicCaster : public MagicCaster5c1fa0, public SimpleAnimationGraphManagerHolder, public AnimationEventSink5c1fa0
{
public:
    bool Function5c1fa0(GraphPointer5c1fa0& a_graph) override;
};
