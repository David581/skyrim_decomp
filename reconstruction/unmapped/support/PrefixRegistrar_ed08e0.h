// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the 2013 linker map, CrashLogger PDB names, community declarations and a sibling decompilation through the included headers).
// Code origin: adapted from the merged RegisterPrefix of unmapped/support/FreeFunction_ecf7d0, whose classes it uses, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PrefixRegistrar_ed08e0, PrefixRegistrar_ed08e0::operator(), prefix, location: GUESS(low); the members are used like the parameters a_prefix and a_location of the merged RegisterPrefix
// RegisterPrefix_ed08e0: EXE_RTTI STANDIN; the image's name RegisterPrefix with the address of the function that has the body expanded in it
// a_path, a_prefix, a_location, tree, traverser, registered: GUESS(low); as in the merged FreeFunction_ecf7d0, where the local registered is called location
// LocationTree_ecfa70, LocationTraverser_ecf7d0, Traverser_ecf7d0, BSResource::Location, BSResource::LocationTraverser: from unmapped/support/FreeFunction_ecf7d0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_ecf7d0.h"

// Registers every file below the path, in the given location and in the global one after it, under the prefix. The body of the merged
// RegisterPrefix, which is defined in a file of its own and can therefore not be expanded from there.
inline void RegisterPrefix_ed08e0(const char* a_path, const char* a_prefix, BSResource::Location* a_location)
{
    LocationTree_ecfa70 tree(a_location);
    Traverser_ecf7d0 traverser(a_prefix);
    BSResource::Location* const registered = &tree;
    // The suffixed view stands for the LocationTraverser that the merged Location only names.
    registered->DoTraversePrefix(a_path, reinterpret_cast<BSResource::LocationTraverser&>(traverser));
}

// What a walk over a comma-separated list of paths does with each of them: registers it in one location under one prefix.
struct PrefixRegistrar_ed08e0
{
    void operator()(const char* a_path) const;  // compared: 0xed08e0

    const char*           prefix;    // 00
    BSResource::Location* location;  // 08
};
static_assert(offsetof(PrefixRegistrar_ed08e0, location) == 0x08, "PrefixRegistrar_ed08e0 location offset");
static_assert(sizeof(PrefixRegistrar_ed08e0) == 0x10, "PrefixRegistrar_ed08e0 size");
