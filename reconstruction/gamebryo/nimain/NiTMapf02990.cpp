// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBasef02990::~NiTMapBasef02990 and NiTMapf02990::~NiTMapf02990, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// 0xf02990 NiTMapf02990::~NiTMapf02990
// CI hash: 0xf02990 ??_GNiTMapf02990@@UEAAPEAXI@Z
#include "NiTMapf02990.h"

// Clear all map entries and free the hash table array.
NiTMapBasef02990::~NiTMapBasef02990()
{
    RemoveAll();
    NiFreef02990(hashTable);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiTMapf02990::NiTMapf02990()
{
}

// Clear derived map entries before base teardown.
NiTMapf02990::~NiTMapf02990()
{
    RemoveAll();
}
