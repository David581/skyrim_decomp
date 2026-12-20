// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CrashLogger PDB as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WeaponAnimationLoadedCallback, WeaponAnimationLoadedCallback::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// RefCountBase, RefCountBase::refCount, WeaponAnimationLoadedCallback::arg1, WeaponAnimationLoadedCallback::arg2, WeaponAnimationLoadedCallback::arg3: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class RefCountBase
{
public:
    RefCountBase() : refCount(0) {}

    std::uint32_t refCount;
};

class WeaponAnimationLoadedCallback : public RefCountBase
{
public:
    virtual ~WeaponAnimationLoadedCallback();
    WeaponAnimationLoadedCallback(void* a_arg1, void* a_arg2, void* a_arg3);

    void* arg1;
    void* arg2;
    void* arg3;
};
static_assert(offsetof(WeaponAnimationLoadedCallback, refCount) == 0x08, "refCount offset");
static_assert(offsetof(WeaponAnimationLoadedCallback, arg1) == 0x10, "arg1 offset");
static_assert(offsetof(WeaponAnimationLoadedCallback, arg2) == 0x18, "arg2 offset");
static_assert(offsetof(WeaponAnimationLoadedCallback, arg3) == 0x20, "arg3 offset");
static_assert(sizeof(WeaponAnimationLoadedCallback) == 0x28, "WeaponAnimationLoadedCallback size");
