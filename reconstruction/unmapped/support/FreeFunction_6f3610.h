// Source exposure: mixed (the pinned image listing and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Actor6f3610, High6f3610, Process6f3610, Handler6f3610, Settings6f3610, Package6f3610, Handle6f3610, Node6f3610, Function6f3610, GetRoot, CanSpeak, IsBusy, CheckPlayer, Eligible, DistanceSquared, Score, Current, IsInterrupt, owner, source, target, check, handler, handle, kBlockedState, kSitSleepMask, result, high, package, range, process, enabled, g_player6f3610, g_range6f3610, g_settings6f3610: GUESS(low) STANDIN; both actors must be able to speak and the target cannot already be greeting the player.
// greetingPlayer, currentProcess, actorState1, boolFlags: CRASHLOGGER_PDB(59818@2026.10.24); names, speech bit and sit/sleep state from the corresponding Actor types.
// The generated Actor places actorState1, currentProcess and boolFlags at 0xC0, 0xF0 and 0x1FC.
// Here the sit/sleep test, high process lookup and speech test use 0xC8, 0xF8 and 0x204 respectively.
#pragma once

#include <cstddef>
#include <cstdint>

struct Node6f3610;
struct Handle6f3610
{
    unsigned value;
};

struct High6f3610
{
    std::uint8_t unk00[0x454];
    bool greetingPlayer;
};

class Package6f3610
{
public:
    bool IsInterrupt() const; // callee at 0x49c4d0
};

struct Process6f3610
{
    Handle6f3610& Current(Handle6f3610&); // callee at 0x726eb0

    std::uint64_t unk00[2];
    High6f3610* high;
    std::uint64_t unk18;
    Package6f3610* package;
};

class Actor6f3610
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
    virtual Node6f3610* GetRoot();

    bool IsBusy(unsigned) const; // callee at 0x674970
    bool CheckPlayer() const; // callee at 0x756930
    bool Eligible(Actor6f3610*) const; // callee at 0x686660
    float DistanceSquared(Actor6f3610*, bool, bool) const; // callee at 0x2f41e0
    int Score(Actor6f3610*, unsigned) const; // callee at 0x6a2520

    // Read the actor's speech flag.
    inline bool CanSpeak() const { return (boolFlags >> 13) & 1; }

    std::uint64_t unk08[24];
    unsigned actorState1;
    std::uint8_t unkCC[0x2C];
    Process6f3610* currentProcess;
    std::uint8_t unk100[0x104];
    unsigned boolFlags;
};
static_assert(offsetof(Actor6f3610, actorState1) == 0xC8, "state offset");
static_assert(offsetof(Actor6f3610, currentProcess) == 0xF8, "current process offset");
static_assert(offsetof(Actor6f3610, boolFlags) == 0x204, "flags offset");

struct Handler6f3610
{
    std::uint64_t unk00[2];
    Actor6f3610* owner;
};

struct Settings6f3610
{
    bool unk00;
    bool enabled;
};

extern Settings6f3610* g_settings6f3610;
extern Actor6f3610* g_player6f3610;
extern float g_range6f3610;

bool Function6f3610(Handler6f3610* handler, Actor6f3610* source, Actor6f3610* target, bool check);
