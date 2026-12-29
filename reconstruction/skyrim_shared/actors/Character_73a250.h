// Source exposure: mixed (community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Character::GetFaceNodeSkinned, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_2_o2.cpp:218 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_2_o2.cpp:218
// Character, Actor, TESObjectREFR, TESRace, NiAVObject, NiNode, BSFaceGenNiNode, ActorProcess: EXE_RTTI
// Character::GetFaceNodeSkinned, TESObjectREFR::Get3D2, currentProcess, race, RACE_DATA, flags, kFaceGenHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// UsesFaceGenHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StoreHeadNodes73a160, GetFaceSkinnedNode727ae0: GUESS(medium); the methods the sibling body calls at the same places, with an address added
// FixedStrings, Instance1544f0, BSFixedString, text: GUESS(low); as in the merged ActorProcess_721370.h
// faceNodeName, TestBit, Slot01 to Slot6F, unk000, unk008, unk100, unk108: GUESS(low)
// NiAVObject, NiNode, BSFaceGenNiNode, ActorProcess, TESRace, TESObjectREFR, Actor, Character: STANDIN EXE_RTTI; partial views, only what the compared function reads is declared
// RACE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared function reads is declared
// FixedStrings: STANDIN GUESS(low); partial views, only what the compared function reads is declared
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentCell, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1B, unk1C, unk020 to unk0F0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class BSFaceGenNiNode;

class BSFixedString
{
public:
    const char* text;  // 00
};

class FixedStrings
{
public:
    // The shared table of node names, created on first use.
    static FixedStrings* Instance1544f0();

    std::uint8_t  unk000[0x190];  // 000
    BSFixedString faceNodeName;   // 190
};
static_assert(offsetof(FixedStrings, faceNodeName) == 0x190, "faceNodeName offset");

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0
};

class NiNode : public NiAVObject
{
};

class BSFaceGenNiNode : public NiNode
{
};

class ActorProcess
{
public:
    BSFaceGenNiNode* GetFaceSkinnedNode727ae0() const;
};

struct RACE_DATA
{
    // The number of the bit in the flags.
    static constexpr std::uint32_t kFaceGenHead = 1;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags;        // 20
};

class TESRace
{
public:
    static bool TestBit(std::uint32_t a_word, std::uint32_t a_bit) { return ((a_word >> a_bit) & 1) != 0; }

    bool UsesFaceGenHead() const { return TestBit(data.flags, RACE_DATA::kFaceGenHead); }

    std::uint8_t unk00[0xE8];  // 00
    RACE_DATA    data;         // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Slots that are not needed here are numbered placeholders.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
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
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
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
    virtual NiAVObject* Get3D2() const;  // 70

    void*         sourceFiles;      // 008
    std::uint32_t formFlags;        // 010
    std::uint32_t formID;           // 014
    std::uint16_t inGameFormFlags;  // 018
    std::uint8_t  formType;         // 01A
    std::uint8_t  unk1B;            // 01B
    std::uint32_t unk1C;            // 01C
    std::uint64_t unk020;           // 020
    std::uint64_t unk028;           // 028
    std::uint64_t unk030;           // 030
    std::uint64_t unk038;           // 038
    std::uint64_t unk040;           // 040
    std::uint64_t unk048;           // 048
    std::uint64_t unk050;           // 050
    std::uint64_t unk058;           // 058
    void*         parentCell;       // 060
    void*         loadedData;       // 068
    std::uint64_t unk070;           // 070
    std::uint64_t unk078;           // 078
    std::uint64_t unk080;           // 080
    std::uint64_t unk088;           // 088
    std::uint64_t unk090;           // 090
};

class Actor : public TESObjectREFR
{
public:
    void StoreHeadNodes73a160(NiAVObject* a_head, BSFaceGenNiNode* a_faceNode);

    std::uint64_t unk098;          // 098
    std::uint64_t unk0A0;          // 0A0
    std::uint64_t unk0A8;          // 0A8
    std::uint64_t unk0B0;          // 0B0
    std::uint64_t unk0B8;          // 0B8
    std::uint64_t unk0C0;          // 0C0
    std::uint64_t unk0C8;          // 0C8
    std::uint64_t unk0D0;          // 0D0
    std::uint64_t unk0D8;          // 0D8
    std::uint64_t unk0E0;          // 0E0
    std::uint64_t unk0E8;          // 0E8
    std::uint64_t unk0F0;          // 0F0
    ActorProcess* currentProcess;  // 0F8
    std::uint8_t  unk100[0xF8];     // 100
    TESRace*      race;             // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

class Character : public Actor
{
public:
    BSFaceGenNiNode* GetFaceNodeSkinned() override;  // 61
};
