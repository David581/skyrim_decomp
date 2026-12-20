// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefFormRecord, RefFormRecord::SaveGame, RefFormRecord::reference, RefFormRecord::form, RefFormRecord::value, a_buffer: GUESS(low); a record with no known class, saved by the combat behavior code at 0x876240
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

struct RefFormRecord
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    ObjectRefHandle reference;  // 00
    TESForm*        form;       // 08
    std::uint32_t   value;      // 10
};
static_assert(offsetof(RefFormRecord, value) == 0x10, "RefFormRecord::value offset");
