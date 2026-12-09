// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; 2013 map names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction; names and declarations as labelled.
// PlayerCharacter, TESFaction: EXE_RTTI
// FACTION_DATA, Flag, kCanBeOwner, flags, data, CanBeOwner, RE::FriendshipFactionsStruct, friendCounts, BSTHashMap, factionOwnerFriendsMap, CRC32Calculator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The SizeOf64 name comes from a relocation constant in include/RE/Offsets.h, not a prototype.
// BSTScatterTableEntry, IsFriendAnOwner, Actor::GetNPC: SYMBOLS(tesv-2013-map)
// BGSRelationship: EXE_RTTI
// GetFavorPointsValue, GetRelationshipFavorPointsValue: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTHashMap::GetAtWithHash, crc, capacity, freeCount, freeIndex, sentinel, entries, key, value, next, unk00, unk08, unk20, unk000, unk020, unk1B, unk008_457, singleton: GUESS(low)
// a_ownerForm, a_minimum, npc, counts, hash, index, count, result, a_first, a_second, Entry, Key, Value, entry, keyData: GUESS(low)
// TESForm, Actor, TESNPC: EXE_RTTI
// formType, FormType, Faction, Actor::IsInFaction, faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: TESFaction::CanBeOwner, treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESFaction.cpp:11 (CanBeOwner), MIT (the owner flag tested in the faction data).
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low)
// Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21: GUESS(low)
// Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32: GUESS(low)
// Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43: GUESS(low)
// Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54: GUESS(low)
// Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65: GUESS(low)
// Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76: GUESS(low)
// Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87: GUESS(low)
// Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98: GUESS(low)
// Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9: GUESS(low)
// SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA: GUESS(low)
// SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8, SlotC9, SlotCA, SlotCB: GUESS(low)
// SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC: GUESS(low)
// SlotDD, SlotDE, SlotDF, SlotE0, SlotE1, SlotE2, SlotE3, SlotE4, SlotE5, SlotE6, SlotE7, SlotE8, SlotE9, SlotEA, SlotEB, SlotEC, SlotED: GUESS(low)
// SlotEE, SlotEF, SlotF0, SlotF1, SlotF2, SlotF3, SlotF4, SlotF5, SlotF6, SlotF7, SlotF8: GUESS(low)
#pragma once

#include <cstdint>

enum class FormType : std::uint8_t
{
    Faction = 11
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];
    FormType formType;
    std::uint8_t unk1B[5];
};

class TESNPC : public TESForm {};
struct FACTION_DATA
{
    enum Flag : std::uint32_t
    {
        kCanBeOwner = 1u << 15
    };

    std::uint32_t flags;
};

class TESFaction : public TESForm
{
public:
    // Test whether the faction can own property.
    bool CanBeOwner() const
    {
        return (data.flags & FACTION_DATA::kCanBeOwner) != 0;
    }

    std::uint8_t unk020[0x38];
    FACTION_DATA data;
};

class BGSRelationship
{
public:
    static std::uint32_t GetFavorPointsValue(std::int32_t index);
    static std::int32_t GetRelationshipFavorPointsValue(const TESNPC* a_first, const TESNPC* a_second);
};

namespace CRC32Calculator
{
    void SizeOf64(std::uint32_t& crc, const void* keyData);
}

namespace RE
{
    struct FriendshipFactionsStruct
    {
        FriendshipFactionsStruct() : friendCounts{} {}

        std::uint16_t friendCounts[4];
    };
}

template <class Key, class Value>
struct BSTScatterTableEntry
{
    Key key;
    Value value;
    BSTScatterTableEntry* next;
};

template <class Key, class Value>
class BSTHashMap
{
    using Entry = BSTScatterTableEntry<Key, Value>;

public:
    // Look up a key from its precomputed hash and copy the stored value, if present.
    bool GetAtWithHash(Key key, Value& value, std::uint32_t hash) const
    {
        if (!entries) {
            return false;
        }
        const Entry* entry = &entries[(capacity - 1) & hash];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->key == key) {
                value = entry->value;
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

private:
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeIndex;
    Entry* sentinel;
    std::uint64_t unk20;
    Entry* entries;
};

// Partial primary virtual interface. Only the invoked slot has a recovered signature here.
class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void SlotE5();
    virtual void SlotE6();
    virtual void SlotE7();
    virtual void SlotE8();
    virtual void SlotE9();
    virtual void SlotEA();
    virtual void SlotEB();
    virtual void SlotEC();
    virtual void SlotED();
    virtual void SlotEE();
    virtual void SlotEF();
    virtual void SlotF0();
    virtual void SlotF1();
    virtual void SlotF2();
    virtual void SlotF3();
    virtual void SlotF4();
    virtual void SlotF5();
    virtual void SlotF6();
    virtual void SlotF7();
    virtual void SlotF8();
    TESNPC* GetNPC() const;

    virtual bool IsInFaction(const TESFaction* faction) const;

};

class PlayerCharacter : public Actor
{
public:
    bool IsFriendAnOwner(TESForm* a_ownerForm, std::int32_t a_minimum) const;

    static PlayerCharacter* singleton;

    std::uint8_t unk008_457[0x450];
    BSTHashMap<const TESFaction*, RE::FriendshipFactionsStruct> factionOwnerFriendsMap;
};
