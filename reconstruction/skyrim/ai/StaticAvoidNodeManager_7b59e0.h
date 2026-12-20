// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part7b66b0, Part7b66b0::unk00, SingletonSlot3230a10: GUESS(low) STANDIN
// IStaticAvoidNodeManager, BSTEventSink, StaticAvoidNodeManager, CellAttachDetachEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// StaticAvoidNodeManager::unk10, StaticAvoidNodeManager::unk20, StaticAvoidNodeManager::unk28: GUESS(low); offsets from the image, purposes unknown
// g_instance3230a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CellAttachDetachEvent;

template <class>
class BSTEventSink;

// A member destroyed out of line; only its first word is declared.
class Part7b66b0
{
public:
    ~Part7b66b0();  // callee at 0x7b66b0

    std::uint64_t unk00;  // 00
};

extern void* g_instance3230a10;  // cleared when the object goes away

class IStaticAvoidNodeManager
{
public:
    virtual ~IStaticAvoidNodeManager();  // callee at 0x11d54c0
};

template <>
class BSTEventSink<CellAttachDetachEvent>
{
public:
    virtual ~BSTEventSink() {}
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot3230a10
{
public:
    ~SingletonSlot3230a10() { g_instance3230a10 = nullptr; }
};

class StaticAvoidNodeManager : public IStaticAvoidNodeManager, public BSTEventSink<CellAttachDetachEvent>, public SingletonSlot3230a10
{
public:
    virtual ~StaticAvoidNodeManager();

    std::uint8_t unk10[0x10];  // 10
    Part7b66b0 unk20;  // 20
    std::uint8_t unk28[0x28];  // 28
};
static_assert(sizeof(StaticAvoidNodeManager) == 0x50, "the size its deleting destructor passes to the delete");
