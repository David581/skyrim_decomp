// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; the image's run-time type information; community declarations, Fallout 4 PDB names and sibling game-code names, through the included headers).
// Code origin: the table search is adapted from the sibling cited below; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140286e90.cpp:160
// Adapted bodies: BSTCreateFactoryManager::Hash, GetEntry and GetAt from Hash and the two GetAt of the hash tables in src/f4global/f4g_140286e90.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the names of this project's table, a return instead of the flag in the search, and the test of the table in the caller as well.
// IPackageData, BSTCreateFactoryManager: EXE_RTTI; the manager is declared with its storage here, which AutoRegisterFactory.h leaves out
// BSTCreateFactoryManager::Hash, BSTCreateFactoryManager::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in BSTScatterTableDefaultHashPolicy and BSTScatterTableKernel there
// factories: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// PackageDataFactory, GetSingleton, CreatePackageData, GetEntry, Interface, EntryType, a_name, a_table, a_hash, a_value, value, entry, found, hash: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// The creators of one kind of object by name, with room for 256 entries.
template <class Interface>
class BSTCreateFactoryManager<BSFixedString, Interface, 256>
{
public:
    typedef Interface InterfaceType;
    typedef BSFixedString KeyType;
    typedef typename CreatorMap_a46f0<BSFixedString, IBSTCreator<Interface>, 256>::TableType::EntryType EntryType;

    // The one manager of its type. The merged leaves/StaticZeroTable.cpp compares these functions with a stand-in for the manager.
    static BSTCreateFactoryManager* GetSingleton();  // callee at 0x450ac0 for package data and at 0x45d250 for procedures

    // Hashes the bytes of a key, whatever its type, as the sibling does; for a string these are the address that it holds.
    static std::uint32_t Hash(const BSFixedString& a_name)
    {
        std::uint32_t value;
        HashKeyce25f0(&value, *reinterpret_cast<const void* const*>(&a_name));
        return value;
    }

    // Walks the chain that starts at the place of the hash. Null when no entry has the name.
    const EntryType* GetEntry(const EntryType* a_table, std::uint32_t a_hash, const BSFixedString& a_name) const
    {
        if (a_table) {
            const EntryType* entry = &a_table[a_hash & (factories.table.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key.value == a_name.value) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != factories.table.pSentinel);
            }
        }
        return nullptr;
    }

    // Gives the creator that is registered under a name; tells whether there is one.
    // NOTE: original tests the table here and again in GetEntry.
    bool GetAt(const BSFixedString& a_name, IBSTCreator<Interface>*& a_value) const
    {
        bool                found = false;
        const std::uint32_t hash = Hash(a_name);
        if (factories.table.pTable) {
            const EntryType* const entry = GetEntry(factories.table.pTable, hash, a_name);
            if (entry) {
                a_value = entry->Value;
                found = true;
            }
        }
        return found;
    }

    CreatorMap_a46f0<BSFixedString, IBSTCreator<Interface>, 256> factories;  // 0000
};

class IPackageData;

typedef BSTCreateFactoryManager<BSFixedString, IPackageData, 256> PackageDataFactory;
static_assert(sizeof(PackageDataFactory) == 0x1828, "PackageDataFactory size");

// Makes an object of the kind that is registered under the name, or returns null for an unknown name.
IPackageData* CreatePackageData(const BSFixedString& a_name);  // compared: 0x4508f0
