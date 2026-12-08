// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, AIProcess::high, headTrackTarget, headTracked, HEAD_TRACK_TYPES, HEAD_TRACK_TYPE, kDefault, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, BSPointerHandle, _handle, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6fe770, UpdateHeadTrackTarget, g_nullRefHandle, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t _handle;
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The engine's shared invalid reference handle.
extern ObjectRefHandle g_nullRefHandle;

struct HEAD_TRACK_TYPES
{
    enum HEAD_TRACK_TYPE : std::uint32_t
    {
        kDefault = 0,
        kTotal = 6  // six slots precede headTracked
    };
};

class HighProcessData
{
public:
    // Re-evaluates the head-tracking target after a slot changed.
    void UpdateHeadTrackTarget();

    std::uint8_t    unk000[0x140];
    ObjectRefHandle headTrackTarget[HEAD_TRACK_TYPES::kTotal];
    bool            headTracked[HEAD_TRACK_TYPES::kTotal];
};
static_assert(offsetof(HighProcessData, headTrackTarget) == 0x140, "HighProcessData::headTrackTarget offset");
static_assert(offsetof(HighProcessData, headTracked) == 0x158, "HighProcessData::headTracked offset");

class ActorProcess
{
public:
    // Clears the default head-tracking slot of the high process, if there is one.
    void Function6fe770();

    std::uint8_t     unk000[0x10];
    HighProcessData* high;
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
