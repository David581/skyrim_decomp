// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine_af8b20: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbStateMachine with the PDB layout, under another name because the merged headers declare hkbStateMachine without these members
// sub_140A1CB80, sub_140A14480: CRASHLOGGER_PDB(59818@2026.10.24); placeholder names of the PDB
// a_context, a_stateId, a_from, a_to, a_index: GUESS(low)
#pragma once

#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbContext.h"
#include "generated/crashlogger_pdb/types/hkbStateMachine.h"

class hkbStateMachine_af8b20 : public hkbStateMachine
{
public:
    void sub_140A1CB80(const hkbContext& a_context, std::int32_t a_stateId);  // compared: 0xaf8b20
};

// guess: gives the index in the second map of the symbol that the first map holds at a_index.
std::int32_t sub_140A14480(hkReferencedObject* a_from, hkReferencedObject* a_to, std::int32_t a_index);  // callee at 0xaf0420
