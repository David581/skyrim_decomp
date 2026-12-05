// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PackageLocation, TESObjectREFR: EXE_RTTI
// PackageLocation::SetLocReference, locType, rad: CRASHLOGGER_PDB(59818@2026.10.24)
// RefHandle4a36b0, MakeRefHandle4a36b0, nativeHandle, CreateRefHandle4a36b0, g_nullRefHandle219e55c, handleRefCount, kLiveCountMask, kNearRefType, locationRef, reference, a_out, a_target: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR
{
public:
    // Live references counted on the handle object; zero means no handle may be made.
    static constexpr std::uint32_t kLiveCountMask = 0x3FF;

    std::uint8_t  unk00[0x28];
    // 28
    std::uint32_t handleRefCount;
};

struct RefHandle4a36b0
{
    std::uint32_t nativeHandle;
};

extern std::uint32_t g_nullRefHandle219e55c;

void CreateRefHandle4a36b0(RefHandle4a36b0& a_out, TESObjectREFR* a_target);

// Handle for a reference: the null handle when the reference holds no counts, otherwise a managed one.
inline RefHandle4a36b0 MakeRefHandle4a36b0(TESObjectREFR* a_target)
{
    RefHandle4a36b0 handle;
    if (a_target && (a_target->handleRefCount & TESObjectREFR::kLiveCountMask) == 0) {
        handle.nativeHandle = g_nullRefHandle219e55c;
    } else {
        CreateRefHandle4a36b0(handle, a_target);
    }
    return handle;
}

class PackageLocation
{
public:
    // Location type value for a location near a reference.
    static constexpr std::uint8_t kNearRefType = 0;

    virtual ~PackageLocation();

    void SetLocReference(TESObjectREFR* reference);  // compared: 0x4a36b0

    // 08
    std::uint8_t    locType;
    // 0C
    std::uint32_t   rad;
    // 10
    RefHandle4a36b0 locationRef;
};
