// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol layout hint; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab7840 hkOArchive_ab7840::hkOArchive_ab7840
// CI hash: 0xab7840 ??0hkOArchive_ab7840@@QEAA@PEAU?$hkArray@D@@_N@Z
// Adapted bodies: none
#include "hkOArchive_ab7840.h"

// An archive that writes into an array of the caller.
hkOArchive_ab7840::hkOArchive_ab7840(hkArray<char>* a_array, bool a_byteSwap) :
    m_byteSwap(a_byteSwap)
{
    m_writer = new ArrayStreamWriter_aaf460(a_array, kBorrowArray);
}
