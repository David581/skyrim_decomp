// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x3b9a20 Character::Function3b9a20
// Adapted bodies: none
#include "Character_3b9a20.h"

bool Character::Function3b9a20(const NameSource3b9a20* a_source, void* a_arg3, std::uint32_t a_arg4)
{
    BSScrapArray<BSFixedString> names(a_source->nameCount);
    a_source->CollectNames(names);
    return Function547910(names, a_arg4, a_arg3);
}
