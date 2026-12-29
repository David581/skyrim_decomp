// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10cf600 BSStream::sub_140E24F30
// CI hash: 0x10cf600 ?sub_140E24F30@BSStream@@QEAAPEAVhkpConstraintData_1092200@@XZ
// Adapted bodies: none
#include "BSStream_10cf600.h"

// Reads the kind of a constraint and its settings, and keeps only the constraint data the settings made.
hkpConstraintData_1092200* BSStream::sub_140E24F30()
{
    AutoMemContext context(kConstraintMemoryContext);
    hkpConstraintData_1092200* data = nullptr;

    std::uint32_t type;
    iStr->ReadValue(type);
    hkConstraintCinfo_1092200* info = CreateConstraintCinfo(type);
    if (info) {
        info->LoadBinary(*this);
        data = static_cast<hkpConstraintData_1092200*>(info->createdData);
        data->addReference();
        delete info;
    }
    return data;
}
