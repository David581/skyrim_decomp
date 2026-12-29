// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStream: EXE_RTTI
// BSStream::sub_140E24F30: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateConstraintCinfo, a_type: GUESS(low)
// hkConstraintCinfo_1092200, hkpConstraintData_1092200: declared in the included bshavok/bhkConstraint_1092200.h, labelled there
// Adapted bodies: none
#pragma once

#include "../bshavok/bhkConstraint_1092200.h"

// Makes the empty settings of one kind of constraint, or null for a kind that is not known.
hkConstraintCinfo_1092200* CreateConstraintCinfo(std::uint32_t a_type);  // callee at 0x10cf960

class BSStream : public NiStream
{
public:
    // Reads the data of a constraint of any kind, which the caller has to release.
    hkpConstraintData_1092200* sub_140E24F30();  // compared: 0x10cf600
};
