// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBaseee92e0::~NiTMapBaseee92e0 and NiTMapee92e0::~NiTMapee92e0, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// 0xee92e0 NiTMapee92e0::~NiTMapee92e0
// CI hash: 0xee92e0 ??_GNiTMapee92e0@@UEAAPEAXI@Z
#include "NiTMapee92e0.h"

// Clear all map entries and free the hash table array.
NiTMapBaseee92e0::~NiTMapBaseee92e0()
{
    RemoveAll();
    NiFreeee92e0(hashTable);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiTMapee92e0::NiTMapee92e0()
{
}

// Clear derived map entries before base teardown.
NiTMapee92e0::~NiTMapee92e0()
{
    RemoveAll();
}
