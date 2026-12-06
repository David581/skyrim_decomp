// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: EXE_RTTI
// BGSLoadGameBuffer::GetVersion, BSFixedString, BSFixedString::~BSFixedString, CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadSavedObject, BSFixedString::text, SavedObject447bb0, SavedObject447bb0::LoadGame, SavedObject447bb0::Slot01, SavedObject447bb0::Slot02, SavedObject447bb0::Slot03, SavedObject447bb0::Slot04, SavedObject447bb0::Slot05, SavedObject447bb0::Slot06, SavedObject447bb0::Slot07, SavedObject447bb0::Slot08, SavedObject447bb0::Slot09, SavedObject447bb0::Slot10, SavedObject447bb0::Slot11, SavedObject447bb0::Slot12, SavedObject447bb0::Slot13, SavedObject447bb0::Slot14, SavedObject447bb0::Slot15, SavedObject447bb0::Slot16, SavedObject447bb0::Slot17, SavedObject447bb0::Slot18, SavedObject447bb0::Slot19, SavedObject447bb0::Slot20: GUESS(low)
// SavedObjectFactory447bb0, SavedObjectFactory447bb0::MakeInstance, FactoryEntry447bb0, FactoryEntry447bb0::key, FactoryEntry447bb0::value, FactoryEntry447bb0::next, FactoryTable447bb0, FactoryTable447bb0::Find, FactoryTable447bb0::unk00, FactoryTable447bb0::unk08, FactoryTable447bb0::capacity, FactoryTable447bb0::freeCount, FactoryTable447bb0::good, FactoryTable447bb0::sentinel, FactoryTable447bb0::inlineEntries, FactoryTable447bb0::entries, GetFactoryTable449860: GUESS(low)
// destination, byteSize, byteCount, name, key, nameHash, pooledAddress, slot, factory, result, present, hasObject, sourceBuffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString() :
        text(nullptr)
    {}

    ~BSFixedString();

    const char* text;
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& hash, std::uint64_t key);
};

class BGSLoadGameBuffer;

class SavedObject447bb0
{
public:
    virtual ~SavedObject447bb0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void LoadGame(BGSLoadGameBuffer* sourceBuffer);
};

class SavedObjectFactory447bb0
{
public:
    virtual ~SavedObjectFactory447bb0();
    virtual SavedObject447bb0* MakeInstance();
};

struct FactoryEntry447bb0
{
    const char*               key;
    SavedObjectFactory447bb0* value;
    FactoryEntry447bb0*       next;
};

// A name-keyed hash table with room for sixteen entries inside the object.
struct FactoryTable447bb0
{
    // Finds the factory registered under a name; null when there is none.
    SavedObjectFactory447bb0* Find(const BSFixedString& name) const
    {
        std::uint32_t nameHash;
        // The table hashes the string's pool pointer, not its characters.
        const auto pooledAddress = reinterpret_cast<std::uintptr_t>(name.text);
        CRC32Calculator::SizeOf64(nameHash, pooledAddress);
        if (!entries) {
            return nullptr;
        }
        FactoryEntry447bb0* slot = &entries[(capacity - 1) & nameHash];
        if (!slot->next) {
            return nullptr;
        }
        do {
            if (slot->key == name.text) {
                return slot->value;
            }
            slot = slot->next;
        } while (slot != sentinel);
        return nullptr;
    }

    std::uint64_t       unk00;
    std::uint32_t       unk08;
    std::uint32_t       capacity;
    std::uint32_t       freeCount;
    std::uint32_t       good;
    FactoryEntry447bb0* sentinel;
    FactoryEntry447bb0  inlineEntries[0x10];
    FactoryEntry447bb0* entries;
};
static_assert(0x1A0 == offsetof(FactoryTable447bb0, entries), "entry pointer follows the sixteen inline entries");

FactoryTable447bb0* GetFactoryTable449860();

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* destination, std::uint32_t byteSize, std::uint32_t byteCount);
    void ReadBSFixedString(BSFixedString& name);

    SavedObject447bb0* LoadSavedObject();
};
