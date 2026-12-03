// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x216160 (gamebryo/nimain/NiTMap216160): source copied, names replaced by placeholders.
// Adapted bodies: NiTMapBaseee9350::~NiTMapBaseee9350 and NiTMapee9350::~NiTMapee9350, treated as adapted: shaped like NiTMapBase::~NiTMapBase and NiTPointerMap::~NiTPointerMap in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// SPDX-License-Identifier: CC0-1.0
// 0xee9350 NiTMapee9350::~NiTMapee9350
// CI hash: 0xee9350 ??_GNiTMapee9350@@UEAAPEAXI@Z
#include "NiTMapee9350.h"

// Clear all map entries and free the hash table array.
NiTMapBaseee9350::~NiTMapBaseee9350()
{
    RemoveAll();
    NiFreeee9350(hashTable);
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiTMapee9350::NiTMapee9350()
{
}

// Clear derived map entries before base teardown.
NiTMapee9350::~NiTMapee9350()
{
    RemoveAll();
}
