// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; the adapted body is named in the source file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRefAlias, BGSBaseAlias: from skyrim_shared/extradata/ExtraAliasInstanceArray_1884a0.h; Actor, TESObjectREFR, ExtraDataList: from bsscript/Actor_6c5220.h; RefrPointer: from skyrim/ai/TESPackage_49c240.h; labelled there
// g_aliasFactions209a410, g_aliasSpells209a3e0, g_aliasDisplayNames209a4a0, a_key: GUESS(low); the tables that bsscript/BSTScatterTableBase_1f400.h, _1f410.h and _1f460.h name after their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"
#include "bscore/MemoryContextScope.h"
#include "skyrim/ai/TESPackage_49c240.h"
#include "skyrim_shared/extradata/ExtraAliasInstanceArray_1884a0.h"

class BGSMessage;
class SpellItem;
class TESFaction;
class TESQuest;

// The hash of an alias used as a key.
inline std::uint32_t HashKey(const BGSRefAlias* const& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
    return hash;
}

extern BSTHashMap4b6800<const BGSRefAlias*, BSTArray<TESFaction*>*> g_aliasFactions209a410;    // data at 0x209a410
extern BSTHashMap4b6800<const BGSRefAlias*, BSTArray<SpellItem*>*>  g_aliasSpells209a3e0;      // data at 0x209a3e0
extern BSTHashMap4b6800<const BGSRefAlias*, BGSMessage*>            g_aliasDisplayNames209a4a0;  // data at 0x209a4a0
