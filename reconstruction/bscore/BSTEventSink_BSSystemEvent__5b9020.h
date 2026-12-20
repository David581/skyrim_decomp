// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// BSTEventSink_BSSystemEvent_: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink_BSSystemEvent_::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemEvent, EventQueue, g_eventTarget, g_eventQueue, PostSystemEvent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSSystemEvent
{
    std::uint8_t pad00[0x10];   // 00
    std::uint32_t eventType;    // 10
};
static_assert(offsetof(BSSystemEvent, eventType) == 0x10, "eventType offset");

struct SystemEventQueue
{
    std::uint8_t pad00[0x1C8];  // 000
    std::uint8_t sinkData;      // 1C8
};
static_assert(offsetof(SystemEventQueue, sinkData) == 0x1C8, "sinkData offset");

extern void* g_eventTarget;
extern SystemEventQueue* g_eventQueue;

class BSTEventSink_BSSystemEvent_
{
public:
    static void PostSystemEvent(void* a_target, void* a_sinkData, std::uint32_t a_code, std::uint32_t a_flags);  // external
    std::int32_t Handle(const BSSystemEvent* a_event, void* a_eventSource);  // compared: 0x5b9020

    std::uint8_t pad00[0x30];  // 00
    long refCount;             // 30
};
static_assert(offsetof(BSTEventSink_BSSystemEvent_, refCount) == 0x30, "refCount offset");
