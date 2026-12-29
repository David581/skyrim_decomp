// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; NiClamp follows the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14079bb60.cpp:775 resembles NiClamp (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407a0160.cpp:229
// Adapted bodies: NiClamp from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407a0160.cpp:229 (CC0-1.0)
// NiClamp, fValue, fLow, fHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// StatsMenu, ActorValueList, ActorValueList::GetActorValueInfo, ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// DisplayInfo, SetVisible, a_visible, kVisible, ActorValueInfo, perkTree, ActorValueOwner, GetActorValue, PlayerCharacter, uiMovie: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Function97fc80, Function979680, Function97e710, Matrixd02350, ScrapSet446b20, PerkTreeVisitor4469c0, PerkCounter981130, PerkTree981130, PerkTree981130::Visit981130, Movie97fc80, GetVariable, PlayerPart97fc80, StatsValue97fc80, DisplayInterface, GetDisplayInfo, SetDisplayInfo, GotoAndPlay, SetText, x, y, rotation, xScale, yScale, alpha, visible, z, xRotation, yRotation, zScale, fov, view, perspective, flags, visited, count, selectedSkill, skillInstance, element, unk<offset>, a_show, a_skill, a_data, a_info, a_frame, a_play, a_text, a_html, a_visitor, a_index, a_value, a_path: GUESS(low)
// g_player3230778, kLabelPath1980700, kBarPath1980750, Slot01 to Slot10: GUESS(low); the slots are virtual slots this function does not use, numbered in hex
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"

// Brings a value between two limits.
inline float NiClamp(float fValue, float fLow, float fHigh)
{
    if (fValue > fHigh) {
        return fHigh;
    }
    if (fValue < fLow) {
        return fLow;
    }
    return fValue;
}

// A matrix of the interface library.
class Matrixd02350
{
public:
    Matrixd02350();  // callee at 0xd02350

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
    float unk1C;  // 1C
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    float unk3C;  // 3C
};
static_assert(sizeof(Matrixd02350) == 0x40, "Matrixd02350 size");

// How an element of a movie is shown; the flags tell which values are set.
struct DisplayInfo
{
    static constexpr std::uint16_t kVisible = 1 << 6;

    DisplayInfo() : flags(0) {}

    void SetVisible(bool a_visible)
    {
        flags |= kVisible;
        visible = a_visible;
    }

    double        x;            // 00
    double        y;            // 08
    double        rotation;     // 10
    double        xScale;       // 18
    double        yScale;       // 20
    double        alpha;        // 28
    bool          visible;      // 30
    std::uint8_t  unk31;        // 31
    std::uint16_t unk32;        // 32
    std::uint32_t unk34;        // 34
    double        z;            // 38
    double        xRotation;    // 40
    double        yRotation;    // 48
    double        zScale;       // 50
    double        fov;          // 58
    Matrixd02350  view;         // 60
    Matrixd02350  perspective;  // A0
    std::uint16_t flags;        // E0
    std::uint16_t unkE2;        // E2
    std::uint32_t unkE4;        // E4
};
static_assert(offsetof(DisplayInfo, flags) == 0xE0, "DisplayInfo::flags offset");
static_assert(sizeof(DisplayInfo) == 0xE8, "DisplayInfo size");

// The part of the value interface that the elements of a movie have.
class DisplayInterface : public GFxValue::ObjectInterface
{
public:
    bool GetDisplayInfo(void* a_data, DisplayInfo* a_info);               // callee at 0xcf5500
    bool SetDisplayInfo(void* a_data, const DisplayInfo& a_info);         // callee at 0xcf7330
    bool GotoAndPlay(void* a_data, std::uint32_t a_frame, bool a_play);   // callee at 0xcf5dc0
    bool SetText(void* a_data, const char* a_text, bool a_html);          // callee at 0xcf8450
};

// A value that names an element of a movie.
class StatsValue97fc80 : public GFxValue
{
public:
    void GetDisplayInfo(DisplayInfo* a_info) const { element()->GetDisplayInfo(_value.obj, a_info); }
    void SetDisplayInfo(const DisplayInfo& a_info) { element()->SetDisplayInfo(_value.obj, a_info); }
    void GotoAndPlay(std::uint32_t a_frame) { element()->GotoAndPlay(_value.obj, a_frame, true); }
    void SetText(const char* a_text) { element()->SetText(_value.obj, a_text, false); }

private:
    DisplayInterface* element() const { return static_cast<DisplayInterface*>(_objectInterface); }
};

// The movie of the menu.
class Movie97fc80
{
public:
    virtual ~Movie97fc80();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual bool GetVariable(GFxValue* a_value, const char* a_path);  // 11
};

// The set of perks that were seen; only its size and destructor are used.
class ScrapSet446b20
{
public:
    ~ScrapSet446b20();  // callee at 0x446b20

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ScrapSet446b20) == 0x28, "ScrapSet446b20 size");

// The base of what walks over a perk tree.
class PerkTreeVisitor4469c0
{
public:
    PerkTreeVisitor4469c0();  // callee at 0x4469c0

    std::uint64_t  unk00;    // 00
    ScrapSet446b20 visited;  // 08
};
static_assert(sizeof(PerkTreeVisitor4469c0) == 0x30, "PerkTreeVisitor4469c0 size");

// Counts perks of a tree.
class PerkCounter981130 : public PerkTreeVisitor4469c0
{
public:
    PerkCounter981130() : count(0) {}

    std::uint32_t count;  // 30
};

// The perks of one skill.
class PerkTree981130
{
public:
    void Visit981130(PerkCounter981130& a_visitor);  // callee at 0x981130
};

// What the game knows about a skill. Partial view.
struct ActorValueInfo
{
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    PerkTree981130* perkTree;       // 118
};
static_assert(offsetof(ActorValueInfo, perkTree) == 0x118, "ActorValueInfo::perkTree offset");

class ActorValueList
{
public:
    static ActorValueInfo* GetActorValueInfo(std::int32_t a_index);  // callee at 0x4432f0
    static const char*     GetActorValueName(std::int32_t a_index);  // callee at 0x442fd0
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                        // 00
    virtual float GetActorValue(std::int32_t a_skill);  // 01
};

// The part of the player before its values.
class PlayerPart97fc80
{
public:
    virtual ~PlayerPart97fc80();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
};
static_assert(sizeof(PlayerPart97fc80) == 0xB8, "PlayerPart97fc80 size");

class PlayerCharacter : public PlayerPart97fc80, public ActorValueOwner
{
};

extern PlayerCharacter* g_player3230778;     // data at 0x3230778
extern const char       kLabelPath1980700[];  // text at 0x1980700
extern const char       kBarPath1980750[];    // text at 0x1980750

// The menu of the skills. Partial view.
class StatsMenu
{
public:
    void Function97fc80(bool a_show);  // compared: 0x97fc80

    std::int32_t  Function979680(std::uint32_t a_index) const;  // callee at 0x979680; the skill at a place
    std::uint32_t Function97e710();                             // callee at 0x97e710; guess: how many perks can be had

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    Movie97fc80*     uiMovie;         // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint32_t    selectedSkill;   // 1C0
    std::uint32_t unk1C4;  // 1C4
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    StatsValue97fc80 skillInstance;   // 2F8
};
static_assert(offsetof(StatsMenu, uiMovie) == 0x10, "StatsMenu::uiMovie offset");
static_assert(offsetof(StatsMenu, selectedSkill) == 0x1C0, "StatsMenu::selectedSkill offset");
static_assert(offsetof(StatsMenu, skillInstance) == 0x2F8, "StatsMenu::skillInstance offset");
