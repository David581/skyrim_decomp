// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from this project's merged unit skyrim_shared/saveload/BGSSaveLoadGame_616c40.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_d_o2.cpp:1162 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_2_o2.cpp:825 resembles IsBitClear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSaveLoadGame_616ce0: GUESS(low) STANDIN; the save class of the included BGSSaveLoadGame_618000.h, with the one function that it does not declare
// BGSSaveLoadGame_616ce0::Function616ce0: GUESS(low); the merged skyrim_shared/actors/Character_1e5680.h calls it NotifySaveLoad and declares it outside of the class
// gFlags_tls_0x670: GUESS(low); a word of flags of the running thread
// g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// kThreadNoChangesBit, kNoChangesBit, kDeletedBit, kTemporaryBit: GUESS(low); numbers of bits, the last two are those of the community record flags kDeleted and kTemporary; the merged header and the community one name the first bit of globalFlags after allowed changes, but here a change passes while the bit is not set
// IsBitSet, IsBitClear, a_flags, a_bit, a_form, a_changes, a_force: GUESS(low)
// Every other name comes from an included header and is labelled there.
// Adapted bodies: the tests of Function616ce0, from BGSSaveLoadGame::ShouldAddChanges in skyrim_shared/saveload/BGSSaveLoadGame_616c40.cpp (CC0-1.0)
#pragma once

#include <cstdint>

#include "BGSSaveLoadGame_61a250.h"

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // thread data at 0x670
extern TESDataHandler* g_dataHandler219ded8;               // data at 0x219ded8

// Whether the bit with this number is set.
inline bool IsBitSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return static_cast<bool>((a_flags >> a_bit) & 1);
}

// Whether the bit with this number is not set.
inline bool IsBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return static_cast<bool>(~(a_flags >> a_bit) & 1);
}

class BGSSaveLoadGame_616ce0 : public BGSSaveLoadGame
{
public:
    // guess: while one of these is set, a change is noted only when the caller insists.
    static constexpr std::uint32_t kThreadNoChangesBit = 0;  // in the flags of the thread
    static constexpr std::uint32_t kNoChangesBit = 0;        // in globalFlags

    static constexpr std::uint32_t kDeletedBit = 5;     // in formFlags
    static constexpr std::uint32_t kTemporaryBit = 14;  // in formFlags

    // Notes that parts of a form changed; false when changes of this form are not kept.
    bool Function616ce0(TESForm* a_form, BGSChangeFlags a_changes, bool a_force);  // compared: 0x616ce0
};
