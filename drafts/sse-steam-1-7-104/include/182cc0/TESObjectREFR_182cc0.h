// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function182cc0, TESObjectREFR::GetRefHandle, HandleEntry182cc0, HandleNode182cc0, HandleEntry182cc0::handle, HandleNode182cc0::item, HandleNode182cc0::next: GUESS(low)
#pragma once

#include <cstdint>

struct HandleEntry182cc0
{
    std::uint32_t handle;  // 00
};

struct HandleNode182cc0
{
    HandleEntry182cc0* item;  // 00
    HandleNode182cc0*  next;  // 08
};

class TESObjectREFR
{
public:
    // Looks up the entry whose handle equals the handle made for a_ref.
    static HandleEntry182cc0* Function182cc0(TESObjectREFR* a_ref, HandleNode182cc0* a_list);

    // Writes the handle of a_ref into a_handle.
    static void GetRefHandle(TESObjectREFR* a_ref, std::uint32_t* a_handle);
};
