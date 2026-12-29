// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over views from merged thirdparty/scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiond4c0a0, LoadEntry_d4c0a0, LoadVars_d4c0a0, AddBytes, FindLevel_d4c0a0, ObjectFrom_d0e3b0, LoadVariables_d87f70, CreateLevel_d456f0: GUESS(low)
// level, handle, holder, bytesLoaded, bytesTotal, kNoLevel_d4c0a0, kLoadVarsType_d4c0a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/DataLoaderd88200.h"
#include "thirdparty/scaleform/GFxMovieRoot_d51eb0.h"

constexpr std::int32_t kNoLevel_d4c0a0 = -1;
constexpr int kLoadVarsType_d4c0a0 = 0x1B;

// The object that loads variables, with the byte counts of what has arrived.
class LoadVars_d4c0a0 : public DataLoaderd88200
{
public:
    // Counts one more file that has arrived; a total below zero means that nothing was counted yet.
    void AddBytes(std::int32_t a_length)
    {
        const double bytes = a_length;
        if (bytesTotal < 0.0) {
            bytesTotal = 0.0;
        }
        bytesLoaded = bytes;
        bytesTotal += bytes;
    }

    double bytesLoaded;  // 68
    double bytesTotal;   // 70
};
static_assert(offsetof(LoadVars_d4c0a0, bytesLoaded) == 0x68, "LoadVars_d4c0a0::bytesLoaded offset");
static_assert(offsetof(LoadVars_d4c0a0, bytesTotal) == 0x70, "LoadVars_d4c0a0::bytesTotal offset");

// One queued load: the level or character it is for, and the script value that waits for variables.
struct LoadEntry_d4c0a0
{
    std::uint8_t unk00[0x18];           // 00, not touched by this function
    std::int32_t level;                 // 18
    GFxMovieRoot_d51eb0Handle* handle;  // 20
    std::uint8_t unk28[0x28];           // 28, not touched by this function
    GASValuecf69d0 holder;              // 50
};
static_assert(offsetof(LoadEntry_d4c0a0, level) == 0x18, "LoadEntry_d4c0a0::level offset");
static_assert(offsetof(LoadEntry_d4c0a0, handle) == 0x20, "LoadEntry_d4c0a0::handle offset");
static_assert(offsetof(LoadEntry_d4c0a0, holder) == 0x50, "LoadEntry_d4c0a0::holder offset");

LoadVars_d4c0a0* ObjectFrom_d0e3b0(const GASValuecf69d0& a_value, Environmentd85f20* a_environment);  // callee at 0xd0e3b0
void LoadVariables_d87f70(Environmentd85f20* a_environment, GASObjectInterface* a_object, const Stringd3d990& a_data);  // callee at 0xd87f70
GFxMovieRoot_d4b2e0Character* CreateLevel_d456f0(GFxMovieRoot_d51eb0* a_root, void* a_states, std::int32_t a_level);  // callee at 0xd456f0

// The sprite that is loaded at a level, or null.
inline GFxMovieRoot_d4b2e0Character* FindLevel_d4c0a0(const GFxMovieRoot_d51eb0* a_root, std::int32_t a_level)
{
    for (std::uint32_t i = 0; i < a_root->levelCount; i++) {
        if (a_root->levels[i].level == a_level) {
            return reinterpret_cast<GFxMovieRoot_d4b2e0Character*>(a_root->levels[i].movie);
        }
    }
    return nullptr;
}

void Functiond4c0a0(GFxMovieRoot_d51eb0* a_root, const LoadEntry_d4c0a0* a_entry, void* a_states, const Stringd3d990& a_data,
    std::int32_t a_length);  // compared: 0xd4c0a0
