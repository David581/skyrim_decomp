// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript::BoundScript::SimpleValue, SimpleValue::ElementValue: from unmapped/support/ScatterTableTraits_148cb20.h, labelled there
// operator new[], a_size: GUESS(low); the game's array allocation goes to the memory manager
#pragma once

#include <cstddef>

#include "../bscore/BSFixedString.h"
#include "../bscore/MemoryManager.h"
#include "../unmapped/support/EmptyText1b58020.h"
#include "../unmapped/support/ScatterTableTraits_148cb20.h"

// Arrays of plain values come from the game's memory manager.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
