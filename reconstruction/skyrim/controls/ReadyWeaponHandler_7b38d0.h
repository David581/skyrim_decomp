// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadyWeaponHandler, PlayerInputHandler, PlayerCharacter, Actor, PlayerControls: EXE_RTTI
// ReadyWeaponHandler::ProcessButton, ButtonEvent, PlayerControlsData: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent::value, ButtonEvent::heldDownSecs, DrawWeaponMagicHands: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to SlotA5, SlotNN, unk00, unk08, unkC0, lowBits1, lowBits2, highBits2, ActorStateBits1, ActorStateBits2, AttackPhase, WeaponPhase, attackPhase, weaponPhase, kBowPullStart, kBowPullHold, kBowPullFull, kWeaponOut, PlayerControls::RequestAction, kActionReadyCode, kActionMode, g_player3230778, g_playerControls31a5698: GUESS(low)
#pragma once

#include <cstdint>

class ButtonEvent
{
public:
    std::uint8_t unk00[0x28];
    // 28
    float value;
    // 2C
    float heldDownSecs;
};

struct PlayerControlsData;

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                  // 00
    virtual void SlotNN1();                                                         // 01
    virtual void SlotNN2();                                                         // 02
    virtual void SlotNN3();                                                         // 03
    virtual void ProcessButton(ButtonEvent* event, PlayerControlsData* data) = 0;  // 04
};

class ReadyWeaponHandler : public PlayerInputHandler
{
public:
    void ProcessButton(ButtonEvent* event, PlayerControlsData* data) override;  // compared: 0x7b38d0
};

enum AttackPhase : std::uint32_t
{
    kBowPullStart = 8,
    kBowPullHold = 9,
    kBowPullFull = 10
};

enum WeaponPhase : std::uint32_t
{
    kWeaponOut = 3
};

struct ActorStateBits1
{
    std::uint32_t lowBits1 : 28;
    AttackPhase   attackPhase : 4;
};

struct ActorStateBits2
{
    std::uint32_t lowBits2 : 5;
    WeaponPhase   weaponPhase : 3;
    std::uint32_t highBits2 : 24;
};

class Actor
{
public:
    virtual ~Actor();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2();
    virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool draw);  // A6

    std::uint64_t unk08[0x17];
    // C0
    std::uint64_t unkC0;
    // C8
    ActorStateBits1 state1;
    // CC
    ActorStateBits2 state2;
};

class PlayerCharacter : public Actor
{
};

constexpr std::uint32_t kActionReadyCode = 0x34;
constexpr std::uint32_t kActionMode = 2;

class PlayerControls
{
public:
    void RequestAction(std::uint32_t action, std::uint32_t mode);
};

extern PlayerCharacter* g_player3230778;
extern PlayerControls*  g_playerControls31a5698;
