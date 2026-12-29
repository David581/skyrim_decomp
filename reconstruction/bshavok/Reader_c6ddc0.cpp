// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bshavok/Reader_c6dc30.h; through bshavok/TextMap_ac4750.h, CommonLibSSE-NG declarations and names from the 2013 symbol map).
// Code origin: the destructor is original, from the pinned image listing; the members of Reader are adapted from the merged bshavok/Reader_c6dc30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6ddc0 Reader::~Reader
// CI hash: 0xc6ddc0 ??1Reader@@QEAA@XZ
// Adapted bodies: none in this file; the header names the one of OwnedTextTable_c6ddc0. The members of Reader are from bshavok/Reader_c6dc30.h.
#include "Reader_c6ddc0.h"

// Deletes the lists of values that were kept for each name; the members then free their own storage.
Reader::~Reader()
{
    for (TextMap_ac4750::Iterator it = m_references.GetIterator(); m_references.HasElement(it); it = m_references.GetNext(it)) {
        delete m_references.GetValue(it);
    }
}
