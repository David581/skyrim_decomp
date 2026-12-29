// Source exposure: mixed (names from the Fallout: New Vegas and Fallout 3 sibling decompilations; community declarations through the included shared header; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; the file class comes from the merged shared header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nisystem/nifile_iso_variant.cpp:114
// Globals::DefaultFileAccessFunc: GUESS(high); momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) annotates the same function as a static of NiFile with this name
// Globals: GUESS(low) STANDIN; holder kept from the merged unit, because the shared NiFile declaration has no such member
#pragma once

#include "bssystem/NiFile_eadb20.h"

// Holds the NiFile static that the merged class declaration leaves out.
class Globals
{
public:
    static bool DefaultFileAccessFunc(const char* a_name, NiFile::OpenMode a_mode);  // compared: 0xeaf720
};
