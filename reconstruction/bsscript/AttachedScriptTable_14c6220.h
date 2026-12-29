// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: adapted; the insertion follows BSTScatterTable::SetAtImpl and BSTScatterTableKernel::GetNewEntry of the merged bscore/BSTScatterTable.h and the header it includes, the copy of the old value follows BSTSmallSharedArray::operator= of the merged bsscript/BSTHashMap_14b0e40.h; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::SetAtImpl and HashOf (bscore/BSTScatterTable.h, matched as 0x14c5ff0), BSTScatterTableKernel::GetNewEntry (bscore/BSTScatterTableKernel_12b7770.h) and BSTSmallSharedArray::operator= (bsscript/BSTHashMap_14b0e40.h, matched as 0x14c7d60).
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228 (through bscore/BSTScatterTable.h)
// BSScript::Internal::AttachedScript, BSTSmallSharedArray, BSTScatterTable, Entry, VMHandle, GetCRC32, ConstructEntry, _capacity, _free, _good, _sentinel, _entries, _size, _local, _heap, key, value, next: declared and labelled in the included bsscript/BSTHashMap_14b0e40.h and bsscript/VirtualMachine_14b0e40.h
// AttachedScriptTable: GUESS(low) STANDIN; a view of the shared table that adds the insertion of this unit, which the shared SetAtImpl declares for its own functor only
// AttachedScriptTable::SetAt, ScriptsOfHandle, AttachedScriptTable::HashOf, AttachedScriptTable::HandOutPrevious, AttachedScriptTable::GetSentinel: GUESS(low)
// AttachedScriptTable::Rehash: SYMBOLS(tesv-2013-map)
// AttachedScriptTable::GetNewEntry: SIBLING(fo4-private@1b765c70, author-permission)
// a_handle, a_scripts, a_previous, a_stored, a_entries, a_rhs: GUESS(low); parameters
// hash, entries, place, stored, freeEntry, chained, freeCount, mask, candidate, result: GUESS(low); locals
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"

namespace BSScript { class Object; }

// Lets go of a script object.
// noinline: the pinned image calls the destructor from 0x14c6220
template <>
BSTSmartPointer<BSScript::Object>::~BSTSmartPointer();  // callee at 0x383b70

#include "bsscript/VirtualMachine_14b0e40.h"

// Shares the one script of the other array, or takes over its block.
// noinline: the pinned image calls it from 0x14c6220 for the new value
template <>
BSTSmallSharedArray<BSScript::Internal::AttachedScript>& BSTSmallSharedArray<BSScript::Internal::AttachedScript>::operator=(const BSTSmallSharedArray<BSScript::Internal::AttachedScript>& a_rhs);  // callee at 0x14c7d60

namespace BSScript
{
    namespace Internal
    {
        // The scripts attached to one handle.
        using ScriptsOfHandle = BSTSmallSharedArray<AttachedScript>;

        // The table from handles to their attached scripts, with the insertion that hands out the old value.
        class AttachedScriptTable : public BSTScatterTable<VMHandle, ScriptsOfHandle>
        {
        public:
            // Stores the scripts under a handle and copies the ones they replace to a_previous. Always returns true.
            bool SetAt(const VMHandle& a_handle, const ScriptsOfHandle& a_scripts, ScriptsOfHandle& a_previous);  // compared: 0x14c6220

            // Doubles the block of entries, or gives the table its first one.
            void Rehash();  // callee at 0x14cc250

            // The checksum of a handle.
            static std::uint32_t HashOf(const VMHandle& a_handle)
            {
                std::uint32_t result;
                GetCRC32(result, a_handle);
                return result;
            }

            // Hands out the scripts a handle had. It copies as the array's own assignment does, which the image calls only for
            // the new value; here the steps stand in place.
            static void HandOutPrevious(ScriptsOfHandle& a_previous, const ScriptsOfHandle& a_stored)
            {
                if (a_stored._size == 1) {
                    if (a_previous._size == 1) {
                        a_previous._local = a_stored._local;
                    } else {
                        new (&a_previous._local) AttachedScript(a_stored._local);
                    }
                } else {
                    if (a_previous._size == 1) {
                        a_previous._local.~AttachedScript();
                    }
                    a_previous._heap = a_stored._heap;
                }
                a_previous._size = a_stored._size;
            }

            // Takes a free place, searching downwards from the last one taken; null when there is none.
            Entry* GetNewEntry(Entry* a_entries)
            {
                Entry* freeEntry = nullptr;
                const std::uint32_t freeCount = _free;
                if (freeCount) {
                    const std::uint32_t mask = _capacity - 1;
                    do {
                        _good = (_good - 1) & mask;
                        Entry* const candidate = &a_entries[_good];
                        if (!candidate->next) {
                            freeEntry = candidate;
                        }
                    } while (!freeEntry);
                    _free = freeCount - 1;
                }
                return freeEntry;
            }

            // The mark at the end of every chain; new entries link to it, the shared table keeps it as a pointer to const.
            Entry* GetSentinel() const { return const_cast<Entry*>(_sentinel); }
        };
        static_assert(sizeof(AttachedScriptTable) == 0x28, "AttachedScriptTable adds no members");
        static_assert(sizeof(AttachedScriptTable::Entry) == 0x20, "AttachedScriptTable::Entry size");
    }
}
