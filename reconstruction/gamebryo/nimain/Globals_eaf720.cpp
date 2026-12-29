// Source exposure: mixed (names from the Fallout: New Vegas and Fallout 3 sibling decompilations; community declarations through the included shared header; the pinned image listing).
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nisystem/nifile_iso_variant.cpp:114
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeaf720 Globals::DefaultFileAccessFunc
// CI hash: 0xeaf720 ?DefaultFileAccessFunc@Globals@@SA_NPEBDW4OpenMode@NiFile@@@Z
// Adapted bodies: Globals::DefaultFileAccessFunc from momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nisystem/nifile_iso_variant.cpp:114 (CC0-1.0)
#include "Globals_eaf720.h"

// Reports whether the named file can be opened in the given mode, by opening it unbuffered and closing it again.
bool Globals::DefaultFileAccessFunc(const char* a_name, NiFile::OpenMode a_mode)
{
    NiFile file(a_name, a_mode, 0);
    return file.good;
}
