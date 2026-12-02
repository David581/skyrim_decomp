// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// FrenzyEffect, FrenzyEffect::Start: CRASHLOGGER_PDB(59818@2026.10.24)
// DemoralizeEffect::Start: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget, GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Actor, Function01..Function229, unk08, unk160, owner field: GUESS(low) STANDIN
// target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class MagicTarget
{
public:
    Actor* GetOwnerActor();
};

class Actor
{
public:
    virtual ~Actor();              // 00
    virtual void Function01();     // 01
    virtual void Function02();     // 02
    virtual void Function03();     // 03
    virtual void Function04();     // 04
    virtual void Function05();     // 05
    virtual void Function06();     // 06
    virtual void Function07();     // 07
    virtual void Function08();     // 08
    virtual void Function09();     // 09
    virtual void Function10();     // 0a
    virtual void Function11();     // 0b
    virtual void Function12();     // 0c
    virtual void Function13();     // 0d
    virtual void Function14();     // 0e
    virtual void Function15();     // 0f
    virtual void Function16();     // 10
    virtual void Function17();     // 11
    virtual void Function18();     // 12
    virtual void Function19();     // 13
    virtual void Function20();     // 14
    virtual void Function21();     // 15
    virtual void Function22();     // 16
    virtual void Function23();     // 17
    virtual void Function24();     // 18
    virtual void Function25();     // 19
    virtual void Function26();     // 1a
    virtual void Function27();     // 1b
    virtual void Function28();     // 1c
    virtual void Function29();     // 1d
    virtual void Function30();     // 1e
    virtual void Function31();     // 1f
    virtual void Function32();     // 20
    virtual void Function33();     // 21
    virtual void Function34();     // 22
    virtual void Function35();     // 23
    virtual void Function36();     // 24
    virtual void Function37();     // 25
    virtual void Function38();     // 26
    virtual void Function39();     // 27
    virtual void Function40();     // 28
    virtual void Function41();     // 29
    virtual void Function42();     // 2a
    virtual void Function43();     // 2b
    virtual void Function44();     // 2c
    virtual void Function45();     // 2d
    virtual void Function46();     // 2e
    virtual void Function47();     // 2f
    virtual void Function48();     // 30
    virtual void Function49();     // 31
    virtual void Function50();     // 32
    virtual void Function51();     // 33
    virtual void Function52();     // 34
    virtual void Function53();     // 35
    virtual void Function54();     // 36
    virtual void Function55();     // 37
    virtual void Function56();     // 38
    virtual void Function57();     // 39
    virtual void Function58();     // 3a
    virtual void Function59();     // 3b
    virtual void Function60();     // 3c
    virtual void Function61();     // 3d
    virtual void Function62();     // 3e
    virtual void Function63();     // 3f
    virtual void Function64();     // 40
    virtual void Function65();     // 41
    virtual void Function66();     // 42
    virtual void Function67();     // 43
    virtual void Function68();     // 44
    virtual void Function69();     // 45
    virtual void Function70();     // 46
    virtual void Function71();     // 47
    virtual void Function72();     // 48
    virtual void Function73();     // 49
    virtual void Function74();     // 4a
    virtual void Function75();     // 4b
    virtual void Function76();     // 4c
    virtual void Function77();     // 4d
    virtual void Function78();     // 4e
    virtual void Function79();     // 4f
    virtual void Function80();     // 50
    virtual void Function81();     // 51
    virtual void Function82();     // 52
    virtual void Function83();     // 53
    virtual void Function84();     // 54
    virtual void Function85();     // 55
    virtual void Function86();     // 56
    virtual void Function87();     // 57
    virtual void Function88();     // 58
    virtual void Function89();     // 59
    virtual void Function90();     // 5a
    virtual void Function91();     // 5b
    virtual void Function92();     // 5c
    virtual void Function93();     // 5d
    virtual void Function94();     // 5e
    virtual void Function95();     // 5f
    virtual void Function96();     // 60
    virtual void Function97();     // 61
    virtual void Function98();     // 62
    virtual void Function99();     // 63
    virtual void Function100();    // 64
    virtual void Function101();    // 65
    virtual void Function102();    // 66
    virtual void Function103();    // 67
    virtual void Function104();    // 68
    virtual void Function105();    // 69
    virtual void Function106();    // 6a
    virtual void Function107();    // 6b
    virtual void Function108();    // 6c
    virtual void Function109();    // 6d
    virtual void Function110();    // 6e
    virtual void Function111();    // 6f
    virtual void Function112();    // 70
    virtual void Function113();    // 71
    virtual void Function114();    // 72
    virtual void Function115();    // 73
    virtual void Function116();    // 74
    virtual void Function117();    // 75
    virtual void Function118();    // 76
    virtual void Function119();    // 77
    virtual void Function120();    // 78
    virtual void Function121();    // 79
    virtual void Function122();    // 7a
    virtual void Function123();    // 7b
    virtual void Function124();    // 7c
    virtual void Function125();    // 7d
    virtual void Function126();    // 7e
    virtual void Function127();    // 7f
    virtual void Function128();    // 80
    virtual void Function129();    // 81
    virtual void Function130();    // 82
    virtual void Function131();    // 83
    virtual void Function132();    // 84
    virtual void Function133();    // 85
    virtual void Function134();    // 86
    virtual void Function135();    // 87
    virtual void Function136();    // 88
    virtual void Function137();    // 89
    virtual void Function138();    // 8a
    virtual void Function139();    // 8b
    virtual void Function140();    // 8c
    virtual void Function141();    // 8d
    virtual void Function142();    // 8e
    virtual void Function143();    // 8f
    virtual void Function144();    // 90
    virtual void Function145();    // 91
    virtual void Function146();    // 92
    virtual void Function147();    // 93
    virtual void Function148();    // 94
    virtual void Function149();    // 95
    virtual void Function150();    // 96
    virtual void Function151();    // 97
    virtual void Function152();    // 98
    virtual void Function153();    // 99
    virtual void Function154();    // 9a
    virtual void Function155();    // 9b
    virtual void Function156();    // 9c
    virtual void Function157();    // 9d
    virtual void Function158();    // 9e
    virtual void Function159();    // 9f
    virtual void Function160();    // a0
    virtual void Function161();    // a1
    virtual void Function162();    // a2
    virtual void Function163();    // a3
    virtual void Function164();    // a4
    virtual void Function165();    // a5
    virtual void Function166();    // a6
    virtual void Function167();    // a7
    virtual void Function168();    // a8
    virtual void Function169();    // a9
    virtual void Function170();    // aa
    virtual void Function171();    // ab
    virtual void Function172();    // ac
    virtual void Function173();    // ad
    virtual void Function174();    // ae
    virtual void Function175();    // af
    virtual void Function176();    // b0
    virtual void Function177();    // b1
    virtual void Function178();    // b2
    virtual void Function179();    // b3
    virtual void Function180();    // b4
    virtual void Function181();    // b5
    virtual void Function182();    // b6
    virtual void Function183();    // b7
    virtual void Function184();    // b8
    virtual void Function185();    // b9
    virtual void Function186();    // ba
    virtual void Function187();    // bb
    virtual void Function188();    // bc
    virtual void Function189();    // bd
    virtual void Function190();    // be
    virtual void Function191();    // bf
    virtual void Function192();    // c0
    virtual void Function193();    // c1
    virtual void Function194();    // c2
    virtual void Function195();    // c3
    virtual void Function196();    // c4
    virtual void Function197();    // c5
    virtual void Function198();    // c6
    virtual void Function199();    // c7
    virtual void Function200();    // c8
    virtual void Function201();    // c9
    virtual void Function202();    // ca
    virtual void Function203();    // cb
    virtual void Function204();    // cc
    virtual void Function205();    // cd
    virtual void Function206();    // ce
    virtual void Function207();    // cf
    virtual void Function208();    // d0
    virtual void Function209();    // d1
    virtual void Function210();    // d2
    virtual void Function211();    // d3
    virtual void Function212();    // d4
    virtual void Function213();    // d5
    virtual void Function214();    // d6
    virtual void Function215();    // d7
    virtual void Function216();    // d8
    virtual void Function217();    // d9
    virtual void Function218();    // da
    virtual void Function219();    // db
    virtual void Function220();    // dc
    virtual void Function221();    // dd
    virtual void Function222();    // de
    virtual void Function223();    // df
    virtual void Function224();    // e0
    virtual void Function225();    // e1
    virtual void Function226();    // e2
    virtual void Function227();    // e3
    virtual void Function228();    // e4
    virtual void Function229();    // e5

    std::uint8_t unk08[0x158];  // 08
    void*        unk160;        // 160
};
static_assert(offsetof(Actor, unk160) == 0x160, "Actor owner field offset");

class DemoralizeEffect
{
public:
    void Start();
};

class FrenzyEffect
{
public:
    void Start();

    std::uint8_t  unk00[0x50];  // 00
    MagicTarget*  target;       // 50
};
static_assert(offsetof(FrenzyEffect, target) == 0x50, "FrenzyEffect target offset");
