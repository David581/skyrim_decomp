// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; community headers through the included headers).
// Code origin: the body follows the cited sibling; offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_5_o2.cpp:270
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf87780 NiSequence_f87780::Add
// CI hash: 0xf87780 ?Add@NiSequence_f87780@@QEAAIPEBDPEAVSequenceObject_f87780@@@Z
// Adapted bodies: NiSequence_f87780::Add, from the cited sibling (CC0-1.0)
#include "NiSequence_f87780.h"

// Appends an object and a copy of the name it belongs to. Returns the index of both.
std::uint32_t NiSequence_f87780::Add(const char* a_name, SequenceObject_f87780* a_object)
{
    const std::uint32_t index = objectNames.size;
    const std::size_t   length = strlen(a_name) + 1;
    char* const         copy = static_cast<char*>(NiAlloc_eac790(length));
    strcpy_s(copy, length, a_name);
    objectNames.SetAtGrow(index, copy);
    controllers.SetAtGrow(index, NiPointer<SequenceObject_f87780>(a_object));
    return index;
}
