// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the 2013 linker map, CrashLogger PDB names, community declarations and a sibling decompilation through the included headers).
// Code origin: adapted from the merged RegisterPrefix of unmapped/support/FreeFunction_ecf7d0, whose classes it uses, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed08e0 PrefixRegistrar_ed08e0::operator()
// CI hash: 0xed08e0 ??RPrefixRegistrar_ed08e0@@QEBAXPEBD@Z
// Adapted bodies: RegisterPrefix_ed08e0 from BSResource::RegisterPrefix of unmapped/support/FreeFunction_ecf7d0.cpp (MIT)
#include "PrefixRegistrar_ed08e0.h"

// Registers every file below the path, in the location of the registrar and in the global one after it, under its prefix.
void PrefixRegistrar_ed08e0::operator()(const char* a_path) const
{
    RegisterPrefix_ed08e0(a_path, prefix, location);
}
