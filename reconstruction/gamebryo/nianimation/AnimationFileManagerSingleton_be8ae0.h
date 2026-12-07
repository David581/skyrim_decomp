// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AnimationFileManagerSingleton, hkbContext: EXE_RTTI
// AnimationFileManagerSingleton::Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileManagerSingleton::Functionbe8cc0, ClipLookupbe8ae0, entry, count, a_bindingSlot, a_hkbCtx, a_found, a_owner: GUESS(low)
#pragma once

#include <cstdint>

class hkbContext;

// Result slot the worker fills: an entry pointer and a count, both empty on entry.
struct ClipLookupbe8ae0
{
    void*         entry;
    std::uint32_t count;
};

class AnimationFileManagerSingleton
{
public:
    // The PDB name carries an address suffix of another build; it is left off here.
    bool Func4(const hkbContext& a_hkbCtx, std::int16_t a_bindingSlot);  // compared: 0xbe8ae0

    bool Functionbe8cc0(const hkbContext& a_hkbCtx, std::int16_t a_bindingSlot, void* a_owner, ClipLookupbe8ae0* a_lookup, void** a_found);
};
