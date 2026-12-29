// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: the walk over the table follows the merged bscore/BSTHashMap_3d5c70.h, which adapts the cited sibling bodies; the step for one character is written from the pinned image listing; names are labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:581 resembles ConstIterator::operator++ (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConstIterator, BeginImpl, EndImpl and GetOccupied, from the first file; ForEach in the .cpp, from the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:761
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// CharacterNameTable990f50, AddCharacterLine, uiSize, unk* fields, key, value, next, entries, a_step, a_id, a_name, BSFixedString::GetLength, data, kContinue as the only answer: GUESS(low)
// ConstIterator, BeginImpl, EndImpl, GetOccupied, ForEach, pCurr, pEnd, apCurr, apEnd, apStart, bFound, arRhs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString, BSContainer::ForEachResult, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CharacterListStep98f600, UISaveLoadManager, GFxValue, GFxMovieView, g_string18eecd4, g_name18eece4, g_name19852f4: from the included header and those it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/UISaveLoadManager_98f600.h"

namespace BSContainer
{
    // What a function that is given each element answers.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// A pooled text.
class BSFixedString
{
public:
    std::uint32_t GetLength() const;  // callee at 0xeb1380

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The table with the name of every known character. The merged CharacterTable98f600 is the same object without members.
class CharacterNameTable990f50
{
public:
    // One character; a place without a next entry is unused.
    struct Entry
    {
        std::uint64_t key;    // 00
        BSFixedString value;  // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "Entry size");

    // Walks the used entries.
    struct ConstIterator
    {
        // Starts at an entry, with a place to stop at.
        ConstIterator(const Entry* apCurr, const Entry* apEnd) : pCurr(apCurr), pEnd(apEnd) {}
        // Written out in the cited sibling class too.
        ~ConstIterator() {}

        bool operator!=(const ConstIterator& arRhs) const { return pCurr != arRhs.pCurr; }

        // Goes to the next used entry.
        const ConstIterator& operator++()
        {
            do {
                ++pCurr;
            } while (pCurr < pEnd && !pCurr->next);
            return *this;
        }

        const Entry* pCurr;  // 00
        const Entry* pEnd;   // 08
    };

    BSContainer::ForEachResult ForEach(const CharacterListStep98f600& a_step) const;  // compared: 0x990f50

    // The first used entry.
    ConstIterator BeginImpl() const
    {
        const Entry* pCurr = nullptr;
        const Entry* pEnd = nullptr;
        if (entries) {
            pEnd = entries + uiSize;
            pCurr = GetOccupied(entries, pEnd);
        }
        return ConstIterator(pCurr, pEnd);
    }

    // The place after the last entry.
    ConstIterator EndImpl() const
    {
        const Entry* const pEnd = entries ? entries + uiSize : nullptr;
        return ConstIterator(pEnd, pEnd);
    }

    std::uint32_t unk00;    // 00
    std::uint32_t uiSize;   // 04
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    Entry*        entries;  // 20

private:
    // Returns the first used entry from a place on, or the end.
    static const Entry* GetOccupied(const Entry* apStart, const Entry* apEnd)
    {
        bool         bFound = false;
        const Entry* pCur = apStart;
        while (!bFound && pCur < apEnd) {
            if (pCur->next) {
                bFound = true;
            } else {
                ++pCur;
            }
        }
        return pCur;
    }
};
static_assert(offsetof(CharacterNameTable990f50, uiSize) == 0x04, "uiSize offset");
static_assert(offsetof(CharacterNameTable990f50, entries) == 0x20, "entries offset");
