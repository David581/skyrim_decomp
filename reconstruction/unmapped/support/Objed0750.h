// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objed0750: STANDIN EXE_RTTI; the class is BSResource::EventSources, which lies in an unnamed namespace; it keeps the name of this file here
// Objed0750::~Objed0750: OBSERVED; its scalar deleting destructor is the matched 0xed0b00 (reconstruction/unmapped/support/Objed0b00.cpp)
// BSTSingletonSDM: STANDIN EXE_RTTI; the image gives it template arguments that are left out here
// EventSource10, EventSource68, EventSourceC0, BSTSingletonSDM::unk00, EventSource10::unk00, EventSource68::unk00, EventSourceC0::unk00, Objed0750::source10, Objed0750::source68, Objed0750::sourceC0, g_eventSources331b538: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// Each source keeps the listeners of one kind of resource event.
struct EventSource10
{
    ~EventSource10();  // external: 0xed05b0

    std::uint64_t unk00[0xB];  // 00
};

struct EventSource68
{
    ~EventSource68();  // external: 0xed0430

    std::uint64_t unk00[0xB];  // 00
};

struct EventSourceC0
{
    ~EventSourceC0();  // external: 0xed04f0

    std::uint64_t unk00[0xB];  // 00
};

class Objed0750;

extern Objed0750* g_eventSources331b538;

// Clears the pointer to the one object of the class when that object goes away.
struct BSTSingletonSDM
{
    ~BSTSingletonSDM() { g_eventSources331b538 = nullptr; }

    std::uint8_t unk00;  // 00, the place that its own empty bases take
};

// The event sources of the resource system.
class Objed0750 : public BSTSingletonSDM
{
public:
    virtual ~Objed0750();  // compared: 0xed0750

    EventSource10 source10;  // 10
    EventSource68 source68;  // 68
    EventSourceC0 sourceC0;  // C0
};
static_assert(offsetof(Objed0750, source10) == 0x10, "Objed0750::source10 offset");
static_assert(offsetof(Objed0750, source68) == 0x68, "Objed0750::source68 offset");
static_assert(offsetof(Objed0750, sourceC0) == 0xC0, "Objed0750::sourceC0 offset");
static_assert(sizeof(Objed0750) == 0x118, "Objed0750 size");
