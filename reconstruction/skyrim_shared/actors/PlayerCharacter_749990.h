// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor: EXE_RTTI
// Actor::InitiateGetUpPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAvoidanceDisabled, boolBits, BOOL_BITS, kEvpBuffered, playerFlags, PlayerFlags, aiControlledToPos, aiControlledFromPos, unk2_0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function749990, Function6a6940, g_thePlayer, VirtualSlot01 to VirtualSlotA4, unk008, skipped0F0, byte0, byte1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    enum BOOL_BITS : std::uint32_t
    {
        kEvpBuffered = 1u << 16
    };

    virtual ~Actor();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot0A();
    virtual void VirtualSlot0B();
    virtual void VirtualSlot0C();
    virtual void VirtualSlot0D();
    virtual void VirtualSlot0E();
    virtual void VirtualSlot0F();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot1A();
    virtual void VirtualSlot1B();
    virtual void VirtualSlot1C();
    virtual void VirtualSlot1D();
    virtual void VirtualSlot1E();
    virtual void VirtualSlot1F();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot2A();
    virtual void VirtualSlot2B();
    virtual void VirtualSlot2C();
    virtual void VirtualSlot2D();
    virtual void VirtualSlot2E();
    virtual void VirtualSlot2F();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot3A();
    virtual void VirtualSlot3B();
    virtual void VirtualSlot3C();
    virtual void VirtualSlot3D();
    virtual void VirtualSlot3E();
    virtual void VirtualSlot3F();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot4A();
    virtual void VirtualSlot4B();
    virtual void VirtualSlot4C();
    virtual void VirtualSlot4D();
    virtual void VirtualSlot4E();
    virtual void VirtualSlot4F();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot5A();
    virtual void VirtualSlot5B();
    virtual void VirtualSlot5C();
    virtual void VirtualSlot5D();
    virtual void VirtualSlot5E();
    virtual void VirtualSlot5F();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot6A();
    virtual void VirtualSlot6B();
    virtual void VirtualSlot6C();
    virtual void VirtualSlot6D();
    virtual void VirtualSlot6E();
    virtual void VirtualSlot6F();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot7A();
    virtual void VirtualSlot7B();
    virtual void VirtualSlot7C();
    virtual void VirtualSlot7D();
    virtual void VirtualSlot7E();
    virtual void VirtualSlot7F();
    virtual void VirtualSlot80();
    virtual void VirtualSlot81();
    virtual void VirtualSlot82();
    virtual void VirtualSlot83();
    virtual void VirtualSlot84();
    virtual void VirtualSlot85();
    virtual void VirtualSlot86();
    virtual void VirtualSlot87();
    virtual void VirtualSlot88();
    virtual void VirtualSlot89();
    virtual void VirtualSlot8A();
    virtual void VirtualSlot8B();
    virtual void VirtualSlot8C();
    virtual void VirtualSlot8D();
    virtual void VirtualSlot8E();
    virtual void VirtualSlot8F();
    virtual void VirtualSlot90();
    virtual void VirtualSlot91();
    virtual void VirtualSlot92();
    virtual void VirtualSlot93();
    virtual void VirtualSlot94();
    virtual void VirtualSlot95();
    virtual void VirtualSlot96();
    virtual void VirtualSlot97();
    virtual void VirtualSlot98();
    virtual void VirtualSlot99();
    virtual void VirtualSlot9A();
    virtual void VirtualSlot9B();
    virtual void VirtualSlot9C();
    virtual void VirtualSlot9D();
    virtual void VirtualSlot9E();
    virtual void VirtualSlot9F();
    virtual void VirtualSlotA0();
    virtual void VirtualSlotA1();
    virtual void VirtualSlotA2();
    virtual void VirtualSlotA3();
    virtual void VirtualSlotA4();
    virtual void SetAvoidanceDisabled(bool a_set);  // A5

    void Function6a6940();
    void InitiateGetUpPackage();

    std::uint8_t  unk008[0xE0];
    std::uint32_t boolBits;  // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

struct PlayerFlags
{
    std::uint8_t byte0;
    std::uint8_t byte1;
    bool         unk2_0 : 1;
    bool         aiControlledToPos : 1;
    bool         aiControlledFromPos : 1;
};

class PlayerCharacter : public Actor
{
public:
    void Function749990();

    std::uint8_t skipped0F0[0xAF8];
    PlayerFlags  playerFlags;  // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_thePlayer;
