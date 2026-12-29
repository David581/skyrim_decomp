// Source exposure: mixed (community declarations, CrashLogger PDB names, the pinned image listing and the merged TESNPC lookup unit).
// Code origin: original reconstruction from the pinned image listing; FactoryTable::Find follows the pointer-keyed hash lookup of reconstruction/skyrim_shared/actors/TESNPC.cpp (FindOverlays); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::BSFixedString, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::text, SavedObject, SavedObject::LoadGame, SavedObject::Slot01..Slot20, SavedObjectFactory, SavedObjectFactory::Create, FactoryEntry, FactoryEntry::key, FactoryEntry::value, FactoryEntry::next, FactoryTable, FactoryTable::Find, FactoryTable::capacity, FactoryTable::freeCount, FactoryTable::good, FactoryTable::sentinel, FactoryTable::inlineEntries, FactoryTable::entries, GetFactoryTable, LoadSavedObject, hasObject, name, hash, factory, object, result: GUESS(low)
// Adapted bodies: FactoryTable::Find follows the pointer-keyed hash lookup of reconstruction/skyrim_shared/actors/TESNPC.cpp (FindOverlays), itself a reconstruction; only that lookup shape is reused.
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() :
        text(nullptr)
    {
    }

    ~BSFixedString();

    const char* text;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_hash, std::uint64_t a_data);
};

class BGSLoadGameBuffer;

// The objects that can be read from a save through the factory table.
class SavedObject
{
public:
    virtual ~SavedObject();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot10();  // 50
    virtual void Slot11();  // 58
    virtual void Slot12();  // 60
    virtual void Slot13();  // 68
    virtual void Slot14();  // 70
    virtual void Slot15();  // 78
    virtual void Slot16();  // 80
    virtual void Slot17();  // 88
    virtual void Slot18();  // 90
    virtual void Slot19();  // 98
    virtual void Slot20();  // A0
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // A8
};

// Makes the saved object of the class registered under its name.
class SavedObjectFactory
{
public:
    virtual ~SavedObjectFactory();  // 00
    virtual SavedObject* Create();  // 08
};

struct FactoryEntry
{
    const char*         key;    // 00
    SavedObjectFactory* value;  // 08
    FactoryEntry*       next;   // 10
};
static_assert(sizeof(FactoryEntry) == 0x18, "FactoryEntry size");

// A name-keyed chained hash table with room for sixteen entries inside the object.
class FactoryTable
{
public:
    // Finds the factory registered under a name; null when there is none. The string is
    // keyed by its pooled address, not by its characters.
    SavedObjectFactory* Find(const BSFixedString& a_name) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uintptr_t>(a_name.text));
        if (entries) {
            FactoryEntry* entry = &entries[(capacity - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == a_name.text) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unk00;         // 00
    std::uint32_t unk08;         // 08
    std::uint32_t capacity;      // 0C
    std::uint32_t freeCount;     // 10
    std::uint32_t good;          // 14
    FactoryEntry* sentinel;      // 18
    FactoryEntry  inlineEntries[16];  // 20
    FactoryEntry* entries;       // 1A0
};
static_assert(offsetof(FactoryTable, capacity) == 0xC, "FactoryTable capacity offset");
static_assert(offsetof(FactoryTable, sentinel) == 0x18, "FactoryTable sentinel offset");
static_assert(offsetof(FactoryTable, entries) == 0x1A0, "FactoryTable entries offset");

// 0x449860
FactoryTable* GetFactoryTable();

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 08

    // Reads a value in the save's byte order.
    void LoadDataEndian(void* a_data, std::uint32_t a_arg2, std::uint32_t a_arg3);
    // Reads a pooled string: its byte count, then its characters.
    void ReadBSFixedString(BSFixedString& a_name);

    SavedObject* LoadSavedObject();  // compared: 0x447bb0

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
static_assert(offsetof(BGSLoadGameBuffer, buffer) == 0x8, "BGSLoadGameBuffer buffer offset");
static_assert(offsetof(BGSLoadGameBuffer, bufferPosition) == 0x24, "BGSLoadGameBuffer bufferPosition offset");
