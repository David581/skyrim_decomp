// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBase52eeb0::~NiTMapBase52eeb0 and NiTMap52eeb0::~NiTMap52eeb0, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// 0x52eeb0 NiTMap52eeb0::~NiTMap52eeb0
// CI hash: 0x52eeb0 ??_GNiTMap52eeb0@@UEAAPEAXI@Z
#include "NiTMap52eeb0.h"

// Clear all map entries and free the hash table array.
NiTMapBase52eeb0::~NiTMapBase52eeb0()
{
    RemoveAll();
    NiFree52eeb0(hashTable);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiTMap52eeb0::NiTMap52eeb0()
{
}

// Clear derived map entries before base teardown.
NiTMap52eeb0::~NiTMap52eeb0()
{
    RemoveAll();
}
