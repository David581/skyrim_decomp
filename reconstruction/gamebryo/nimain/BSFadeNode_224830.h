// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFadeNode, NiAVObject, NiTimeController, NiControllerManager, NiControllerSequence, NiTextKeyExtraData: EXE_RTTI
// NiRTTI, BSFixedString, GetRTTI, baseRTTI, name, controllers, textKeys, GetSequenceByName, stringMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI_NiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the RTTI object the manager's GetRTTI returns, bound by position
// Function224830, SequenceKey, SequenceTable, SequenceEntry, Lookup, IsKindOf, keyCount, keyList, entryData, tableCapacity, tableSentinel, tableEntries, link, value, key, found, hash, entry, manager, animSequence, top, sequenceName, keyPrefix, prefixLength, rtti, wanted, i, lookupKey, handle, NiTextKey, time, text, Slot00, Slot01, gap00, gap08, gap10, gap20, gap28, gap40, gap48, gap74, gap80, gap90, gapA0, gapC, gap14, out: GUESS(low)
// Adapted bodies: none taken; resemblance only: NiTimeController::IsKindOf (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:33842, CC0-1.0), written independently; the sibling body was not opened.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:33842 (a runtime type chain walk)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class BSFixedString
{
public:
    BSFixedString(const char* text);
    BSFixedString(const BSFixedString& other);
    ~BSFixedString();

    bool operator==(const BSFixedString& other) const
    {
        return entryData == other.entryData;
    }

    const char* entryData;
};

// The key type the sequence table hashes and compares: a pooled string handle
// of its own.
class SequenceKey : public BSFixedString
{
public:
    SequenceKey(const BSFixedString& other) :
        BSFixedString(other)
    {
    }
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& hash, std::uint64_t value);
};

class NiRTTI
{
public:
    const char*   name;
    // 08
    const NiRTTI* baseRTTI;
};

class NiTimeController
{
public:
    virtual ~NiTimeController();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;

    // walks the runtime type chain up to its root
    bool IsKindOf(const NiRTTI& wanted) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &wanted) {
                return true;
            }
        }
        return false;
    }
};

extern const NiRTTI NiRTTI_NiControllerManager;

class NiTextKey
{
public:
    float         time;
    // 08
    BSFixedString text;
};
static_assert(0x10 == sizeof(NiTextKey), "text key size");

class NiTextKeyExtraData
{
public:
    std::uint8_t  gap00[0x18];
    // 18
    std::uint32_t keyCount;
    // 20
    NiTextKey*    keyList;
};

class NiControllerSequence
{
public:
    std::uint8_t        gap00[0x38];
    // 38
    NiTextKeyExtraData* textKeys;
};

// The manager's name to sequence table, a hashed table with chained entries
// ending in a sentinel.
struct SequenceEntry
{
    SequenceKey           key;
    NiControllerSequence* value;
    SequenceEntry*        link;
};
static_assert(0x18 == sizeof(SequenceEntry), "table entry size");

class SequenceTable
{
public:
    bool Lookup(const BSFixedString& wanted, NiControllerSequence*& out) const
    {
        out = nullptr;
        const SequenceKey lookupKey(wanted);
        const std::uintptr_t handle = reinterpret_cast<std::uintptr_t>(lookupKey.entryData);
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, handle);
        if (!tableEntries) {
            return false;
        }
        SequenceEntry* entry = &tableEntries[hash & (tableCapacity - 1)];
        if (!entry->link) {
            return false;
        }
        bool found = false;
        do {
            if (entry->key == lookupKey) {
                out = entry->value;
                found = true;
                break;
            }
            entry = entry->link;
        } while (entry != tableSentinel);
        return found;
    }

    std::uint8_t   gap00[0xC];
    // 0C
    std::uint32_t  tableCapacity;
    std::uint8_t   gap10[0x8];
    // 18
    SequenceEntry* tableSentinel;
    std::uint8_t   gap20[0x8];
    // 28
    SequenceEntry* tableEntries;
};
static_assert(0x30 == sizeof(SequenceTable), "table size");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerSequence* GetSequenceByName(const char* text) const
    {
        NiControllerSequence* animSequence;
        stringMap.Lookup(BSFixedString(text), animSequence);
        return animSequence;
    }

    std::uint8_t  gap08[0x68];
    // 70
    SequenceTable stringMap;
};

class NiAVObject
{
public:
    std::uint8_t      gap00[0x18];
    // 18
    NiTimeController* controllers;
};

class BSFadeNode
{
public:
    static float Function224830(NiAVObject* top, const char* sequenceName, const char* keyPrefix);
};
