// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the generate body is adapted from the Fallout 4 decompilation; layout, offsets and the timer code from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_d_o2.cpp:1205
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:23669 resembles Transform::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14161d9a0.cpp:173 resembles hkbGeneratorOutput::GetWorldFromModel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSGamebryoSequenceGenerator: EXE_RTTI
// BGSGamebryoSequenceGenerator::generate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbContext, hkbCharacter, hkbGeneratorOutput, Tracks, TrackHeader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkTimerCommand, name, time, hkMonitorStream, start, current, capacity, end, g_hkMonitorStreamTlsIndex, hkTimerCommandAdd, TlsGetValue: GUESS(low)
// Transform, translation, rotation, scale, GetWorldFromModel, GetNumPoses, WordArray, data, size, capacityAndFlags, Fill, unk00, unk08, a_context, a_activeChildren, a_output, a_timeOffset: GUESS(low)
// g_timerGenerate, g_timerEnd: GUESS(low); the names of the timers are text in the image, bound by address
// tracks, numTracks, trackHeaders, capacity, numData, dataOffset, elementSize, onFraction, flags, type: GUESS(low); not declared under this name and scope in the cited sources
// character, worldFromModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkContainerHeapAllocator.h"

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

extern const char g_timerGenerate[];
extern const char g_timerEnd[];

struct Transform
{
    // Copies the three parts one after the other.
    Transform& operator=(const Transform& a_rhs)
    {
        translation = a_rhs.translation;
        rotation = a_rhs.rotation;
        scale = a_rhs.scale;
        return *this;
    }

    __m128 translation;  // 00
    __m128 rotation;     // 10
    __m128 scale;        // 20
};
static_assert(sizeof(Transform) == 0x30, "Transform size");

class hkbCharacter
{
public:
    std::uint8_t     unk00[0x88];     // 00
    const Transform* worldFromModel;  // 88
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// A list of 32-bit words over memory of somebody else, unless its capacity says that it owns it.
struct WordArray
{
    WordArray(std::uint32_t* a_data, std::int32_t a_size) :
        data(a_data),
        size(a_size),
        capacityAndFlags(a_size | static_cast<std::int32_t>(0x80000000u))
    {}

    ~WordArray()
    {
        if (capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(std::uint32_t)));
        }
    }

    void Fill(std::uint32_t a_value)
    {
        for (std::int32_t i = 0; i < size; ++i) {
            data[i] = a_value;
        }
    }

    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};

class hkbGeneratorOutput
{
public:
    struct TrackHeader
    {
        std::int16_t capacity;     // 00
        std::int16_t numData;      // 02
        std::int16_t dataOffset;   // 04
        std::int16_t elementSize;  // 06
        float        onFraction;   // 08
        std::int8_t  flags;        // 0C
        std::int8_t  type;         // 0D
    };
    static_assert(sizeof(TrackHeader) == 0x10, "TrackHeader size");

    struct Tracks
    {
        std::int32_t numBytes;         // 00
        std::int32_t numTracks;        // 04
        std::uint8_t unk08[0x8];       // 08
        TrackHeader  trackHeaders[1];  // 10
    };

    static constexpr std::int32_t kPoseTrack = 2;

    // The offsets of the tracks count from their start.
    char* GetData(std::int32_t a_track) const
    {
        return reinterpret_cast<char*>(tracks) + tracks->trackHeaders[a_track].dataOffset;
    }

    Transform& GetWorldFromModel() const { return *reinterpret_cast<Transform*>(GetData(0)); }

    std::int32_t GetNumPoses() const
    {
        return tracks->numTracks > kPoseTrack ? tracks->trackHeaders[kPoseTrack].numData : 0;
    }

    Tracks* tracks;  // 00
};

class BGSGamebryoSequenceGenerator
{
public:
    virtual void generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildren, hkbGeneratorOutput& a_output, float a_timeOffset) const;  // compared: 0xbaf4f0
};
