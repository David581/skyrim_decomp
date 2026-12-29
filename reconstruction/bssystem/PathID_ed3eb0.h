// Source exposure: mixed (the pinned image listing; and through the included headers names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, labelled there).
// Code origin: the hash of the file name follows the merged unmapped/support/NameHash_ed3d50 (0xed3d50), itself adapted from the sibling; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:1228
// PathID_ed3eb0::PathID_ed3eb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the half that hashes the file name is adapted by way of the merged NameHash_ed3d50; the sibling only has an address, the name is chosen here
// PathID_ed3eb0, a_folder, a_name, kSlash, kBackslash, current, last, character, end, remap, table, start, crc, packed, index, dot: GUESS(low)
#pragma once

#include "bsresource/ID_ed4140.h"

// The merged ID has no constructor that takes a folder and a file name; this view adds it. In the image the object is a plain ID.
class PathID_ed3eb0 : public BSResource::ID
{
public:
    // Hashes the folder and the name; either may be null, and its part of the ID then stays zero.
    PathID_ed3eb0(const char* a_folder, const char* a_name);  // compared: 0xed3eb0
};
static_assert(sizeof(PathID_ed3eb0) == 0xC, "PathID_ed3eb0 size");
