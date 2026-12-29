// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source, for one resemblance only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, ObjectBindPolicy, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectBindPolicy::Function9be250, a_key, a_storage, a_objects, a_name, a_other, a_type, a_value, ClearIfOtherType, SkyrimVM::unk488, g_skyrimVM21a36e0, ReadText148b450, a_text, ReadText, a_out: GUESS(low)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner9b5c20, Function9b3140, a_object, pointer: GUESS(low) STANDIN
// Block630200, ReleaseBlock14cc9e0: from unmapped/support/Block14cc9e0.h, labelled there
// BSStorage, BSScrapArray, BSFixedStringCS: from the shared headers, labelled there
// the unk members with an offset in the name: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSStorage.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryContextScope.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"
#include "unmapped/support/Block14cc9e0.h"

// Reads a text of the save; named as unmapped/support/ValueReader148b450.h names it, after the function that uses it there. That unit
// has a string type of its own for the text.
bool ReadText148b450(BSStorage* a_storage, BSFixedString& a_text);  // callee at 0x148aba0

// Holds one reference to a counted block.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        pointer(nullptr)
    {
    }

    ~BSTSmartPointer() { ReleaseBlock14cc9e0(pointer); }

    // Takes the new reference before it gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const added = a_other.pointer;
        T* const old = pointer;
        if (added != old) {
            if (added) {
                // the count is shared between threads
                _InterlockedIncrement(&added->references);
            }
            pointer = added;
            ReleaseBlock14cc9e0(old);
        }
        return *this;
    }

    T* pointer;  // 00
};

class Owner9b5c20
{
public:
    void Function9b3140(std::uint32_t a_key, BSTSmartPointer<Block630200>& a_object, BSFixedString& a_first, BSFixedString& a_second);  // callee at 0x9b3140
};

class SkyrimVM
{
public:
    std::uint8_t unk000[0x488];  // 000
    Owner9b5c20  unk488;         // 488
};
static_assert(offsetof(SkyrimVM, unk488) == 0x488, "SkyrimVM::unk488 offset");

extern SkyrimVM* g_skyrimVM21a36e0;  // data at 0x21a36e0

namespace SkyrimScript
{
    class ObjectBindPolicy
    {
    public:
        void Function9be250(std::uint32_t a_key, BSStorage& a_storage, BSScrapArray<BSTSmartPointer<Block630200>>& a_objects);  // compared: 0x9be250
    };
}
