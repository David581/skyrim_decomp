// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function18d2b0, TESObjectREFR::GetRefHandle, HandleEntry18d2b0, HandleNode18d2b0, HandleEntry18d2b0::handle, HandleNode18d2b0::item, HandleNode18d2b0::next: GUESS(low)
#pragma once

#include <cstdint>

struct HandleEntry18d2b0
{
    std::uint32_t handle;  // 00
};

struct HandleNode18d2b0
{
    HandleEntry18d2b0* item;  // 00
    HandleNode18d2b0*  next;  // 08
};

class TESObjectREFR
{
public:
    // Looks up the entry whose handle equals the handle made for a_ref.
    static HandleEntry18d2b0* Function18d2b0(TESObjectREFR* a_ref, HandleNode18d2b0* a_list);

    // Writes the handle of a_ref into a_handle.
    static void GetRefHandle(TESObjectREFR* a_ref, std::uint32_t* a_handle);
};
