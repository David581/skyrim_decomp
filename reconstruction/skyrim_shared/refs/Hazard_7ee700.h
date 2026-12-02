// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; owner name from the CrashLogger PDB.
// BSTEventSink_BSAnimationGraphEvent_, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// Hazard, HazardEvent, HazardHost, GetHazardHost, flags, tag, unk450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HazardEvent
{
    std::uint64_t tag;  // 00
};

struct HazardHost
{
    std::uint8_t  unk00[0x450];  // 00
    std::uint64_t unk450;        // 450
};
static_assert(offsetof(HazardHost, unk450) == 0x450, "HazardHost::unk450 offset");

HazardHost* GetHazardHost();

// Minimal placeholder for the file's class; the function belongs to the sink class below.
class Hazard
{
public:
    std::uint8_t unk00[0x8];  // 00
};

class BSTEventSink_BSAnimationGraphEvent_
{
public:
    std::uint8_t  unk00[0xAC];  // 00
    std::uint32_t flags;        // AC

    std::uint32_t Handle(const HazardEvent* a_event);
};
static_assert(offsetof(BSTEventSink_BSAnimationGraphEvent_, flags) == 0xAC, "flags offset");
