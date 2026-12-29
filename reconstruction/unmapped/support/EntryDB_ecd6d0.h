// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EntryDB_ecd6d0: CRASHLOGGER_PDB(59818@2026.10.24); there the class is a BSResource::EntryDB
// EntryDB_ecd6d0::Functionecd6d0, Fill_ec83d0, a_arg1, a_arg2, a_object, object: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_ec7e70.h"

void Fill_ec83d0(Functionec7e70* a_object, void* a_arg1, void* a_arg2);  // callee at 0xec83d0, declared only

// guess: a member of the database, of which it uses nothing.
class EntryDB_ecd6d0
{
public:
    std::uint32_t Functionecd6d0(void* a_arg1, void* a_arg2);  // compared: 0xecd6d0
};
