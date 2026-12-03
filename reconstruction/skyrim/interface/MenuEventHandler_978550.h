// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// MenuEventHandler, ProcessThumbstick_1408C0D60: CRASHLOGGER_PDB(59818@2026.10.24)
// ThumbstickSink, OnThumbstick, ThumbstickEvent, unk00, unk08, unk10, unk18, unk20, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ThumbstickEvent
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    float         x;      // 28
    float         y;      // 2C
};
static_assert(offsetof(ThumbstickEvent, x) == 0x28, "ThumbstickEvent::x offset");
static_assert(offsetof(ThumbstickEvent, y) == 0x2C, "ThumbstickEvent::y offset");
static_assert(sizeof(ThumbstickEvent) == 0x30, "ThumbstickEvent size");

class ThumbstickSink
{
public:
    void OnThumbstick(float a_x, float a_y);
};

class MenuEventHandler
{
public:
    bool ProcessThumbstick_1408C0D60(const ThumbstickEvent* a_event);
};
