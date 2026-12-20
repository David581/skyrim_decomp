// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetPlayState: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot::timeline: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
// GFxSprite::Slot00, GFxSprite::Slot01, GFxSprite::Slot02, GFxSprite::Slot03, GFxSprite::Slot04, GFxSprite::Slot05, GFxSprite::Slot06, GFxSprite::Slot07, GFxSprite::Slot08, GFxSprite::Slot09, GFxSprite::Slot10, GFxSprite::Slot11, GFxSprite::Slot12, GFxSprite::Slot13, GFxSprite::Slot14, GFxSprite::Slot15, GFxSprite::Slot16, GFxSprite::Slot17, GFxSprite::Slot18, GFxSprite::Slot19, GFxSprite::Slot20, GFxSprite::Slot21, GFxSprite::Slot22, GFxSprite::Slot23, GFxSprite::Slot24, GFxSprite::Slot25, GFxSprite::Slot26, GFxSprite::Slot27, GFxSprite::Slot28, GFxSprite::Slot29, GFxSprite::Slot30, GFxSprite::Slot31, GFxSprite::Slot32, GFxSprite::Slot33, GFxSprite::Slot34, GFxSprite::Slot35, GFxSprite::Slot36, GFxSprite::Slot37, GFxSprite::Slot38, GFxSprite::Slot39, GFxSprite::Slot40, GFxSprite::Slot41, GFxSprite::Slot42, GFxSprite::Slot43, GFxSprite::Slot44, GFxSprite::Slot45, GFxSprite::Slot46, GFxSprite::Slot47, GFxSprite::Slot48, GFxSprite::Slot49, GFxSprite::Slot50, GFxSprite::Slot51, GFxSprite::Slot52, GFxSprite::Slot53, GFxSprite::Slot54, GFxSprite::Slot55, GFxSprite::Slot56, GFxSprite::Slot57, GFxSprite::Slot58, GFxSprite::Slot59, GFxSprite::Slot60, GFxSprite::Slot61, GFxSprite::Slot62, GFxSprite::Slot63, GFxSprite::Slot64, GFxSprite::Slot65, GFxSprite::Slot66, GFxSprite::Slot67, GFxSprite::Slot68, GFxSprite::Slot69, GFxSprite::Slot70, GFxSprite::Slot71, GFxSprite::Slot72, GFxSprite::Slot73, GFxSprite::Slot74, GFxSprite::Slot75, GFxSprite::Slot76, GFxSprite::Slot77, GFxSprite::Slot78, GFxSprite::Slot79, GFxSprite::Slot80, GFxSprite::Slot81, GFxSprite::Slot82: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite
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
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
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
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
};

class GFxMovieRoot
{
public:
    void SetPlayState();  // compared: 0xd526b0

    std::uint8_t unk00[0x58];
    GFxSprite* timeline;
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "timeline sits at 0x58");
