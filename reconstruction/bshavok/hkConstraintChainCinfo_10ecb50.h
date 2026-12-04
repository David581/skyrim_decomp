// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkConstraintChainCinfo, hkConstraintCinfo: EXE_RTTI
// hkConstraintCinfo::Func2_140DE95E0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkConstraintChainCinfo::Function10ecb50, NiStream, Functionee51a0: GUESS(low)
#pragma once

class NiStream;

void Functionee51a0(NiStream* a_stream);

class hkConstraintCinfo
{
public:
    void Func2_140DE95E0(NiStream* a_stream);
};

class hkConstraintChainCinfo : public hkConstraintCinfo
{
public:
    // Reads the stream's leading link ids, then lets the constraint base read its part.
    void Function10ecb50(NiStream* a_stream);  // compared: 0x10ecb50
};
