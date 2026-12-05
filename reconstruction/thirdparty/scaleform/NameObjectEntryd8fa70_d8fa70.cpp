// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8fa70 NameObjectEntryd8fa70::Clear
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none known. The string destructor and the string data release follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24 (MIT); those bodies were not opened.
#include "NameObjectEntryd8fa70_d8fa70.h"

// Destroys the stored pair in place and marks the slot empty.
void NameObjectEntryd8fa70::Clear()
{
    pair.~NameObjectPaird8fa70();
    nextInChain = kEmptyChain;
}
