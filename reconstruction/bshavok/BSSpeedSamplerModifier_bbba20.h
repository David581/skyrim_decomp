// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp).
// Code origin: the update body is adapted from the Fallout 4 decompilation; layout, offsets and the timer code from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f70000_5_o2.cpp:886
// BSSpeedSamplerModifier: EXE_RTTI
// update, hkbContext, BSSpeedSamplerCallback, GetSpeed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkTimerCommand, name, time, hkMonitorStream, start, current, capacity, end, g_hkMonitorStreamTlsIndex, hkTimerCommandAdd, TlsGetValue: GUESS(low)
// ~BSSpeedSamplerCallback, unk08, g_speedSamplerCallback, g_timerBSSpeedSamplerModifier, g_timerEnd: GUESS(low); the names of the timers are text in the image, bound by address
// state, direction, goalSpeed, speedOut, a_context, a_timestep: GUESS(low); not declared under this name and scope in the cited sources
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A timer command in the monitor stream: a name that starts with the command code, then a time stamp.
struct hkTimerCommand
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};
static_assert(sizeof(hkTimerCommand) == 0x10, "hkTimerCommand size");

// The per-thread stream the timers write their commands to.
struct hkMonitorStream
{
    hkTimerCommand* start;     // 00
    hkTimerCommand* current;   // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;       // 18
};
static_assert(offsetof(hkMonitorStream, end) == 0x18, "hkMonitorStream::end offset");

extern std::uint32_t g_hkMonitorStreamTlsIndex;

// Appends one timer command to this thread's monitor stream while it has room.
inline void hkTimerCommandAdd(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

extern const char g_timerBSSpeedSamplerModifier[];
extern const char g_timerEnd[];

class hkbContext;

// The game's side of the modifier: it answers with the speed to use.
class BSSpeedSamplerCallback
{
public:
    virtual ~BSSpeedSamplerCallback();                                                                                     // 00
    virtual float GetSpeed(const hkbContext& a_context, std::int32_t a_state, float a_direction, float a_goalSpeed);  // 01
};

extern BSSpeedSamplerCallback* g_speedSamplerCallback;

class BSSpeedSamplerModifier
{
public:
    virtual void update(const hkbContext& a_context, float a_timestep);  // compared: 0xbbba20

    std::uint8_t unk08[0x48];  // 08
    std::int32_t state;        // 50
    float        direction;    // 54
    float        goalSpeed;    // 58
    float        speedOut;     // 5C
};
static_assert(offsetof(BSSpeedSamplerModifier, state) == 0x50, "BSSpeedSamplerModifier::state offset");
static_assert(sizeof(BSSpeedSamplerModifier) == 0x60, "BSSpeedSamplerModifier size");
