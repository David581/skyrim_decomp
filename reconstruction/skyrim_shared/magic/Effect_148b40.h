// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; two sibling bodies named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::effectItem, Effect::baseEffect, Effect::cost, Effect::conditions, EffectItem, EffectItem::magnitude, EffectItem::area, EffectItem::duration: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, EffectSetting::magicItemDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an alias of BSStringT
// BSString::~BSString, BSString::Set, BSString::operator=, BSString::data, BSString::length, BSString::capacity, Effect::Function148b40, Effect::unk0C, Effect::unk1C, DescriptionTags148b40, DescriptionTags148b40::replacement, DescriptionTags148b40::effect, DescriptionTags148b40::tagStart, DescriptionTags148b40::tagEnd, ExpandTags148e40, text, tags: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:22045 resembles BSString::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bcb230.cpp:103 resembles BSString::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// EffectSetting::sourceFiles, EffectSetting::formFlags, EffectSetting::formID, EffectSetting::inGameFormFlags, EffectSetting::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::unk00, EffectSetting::unk1B, EffectSetting::unk1C, EffectSetting::unk020, EffectSetting::unk028, EffectSetting::unk030, EffectSetting::unk038, EffectSetting::unk040, EffectSetting::unk048, EffectSetting::unk050, EffectSetting::unk058, EffectSetting::unk060, EffectSetting::unk068, EffectSetting::unk070, EffectSetting::unk078, EffectSetting::unk080, EffectSetting::unk088, EffectSetting::unk090, EffectSetting::unk098, EffectSetting::unk0A0, EffectSetting::unk0A8, EffectSetting::unk0B0, EffectSetting::unk0B8, EffectSetting::unk0C0, EffectSetting::unk0C8, EffectSetting::unk0D0, EffectSetting::unk0D8, EffectSetting::unk0E0, EffectSetting::unk0E8, EffectSetting::unk0F0, EffectSetting::unk0F8, EffectSetting::unk100, EffectSetting::unk108, EffectSetting::unk110, EffectSetting::unk118, EffectSetting::unk120, EffectSetting::unk128, EffectSetting::unk130, EffectSetting::unk138, EffectSetting::unk140, EffectSetting::unk148, EffectSetting::unk150, EffectSetting::unk158, EffectSetting::unk160, EffectSetting::unk168, EffectSetting::unk170, EffectSetting::unk178: GUESS(low); not used here, the types are guesses
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>

class BSString
{
public:
    BSString() : data(nullptr), length(0), capacity(0) {}
    ~BSString();  // callee at 0x10d6a0, not compared here

    // Copies the text in; callee at 0x10d710.
    bool Set(const char* text, std::uint32_t maxLength);

    BSString& operator=(const char* text)
    {
        Set(text, 0);
        return *this;
    }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class EffectSetting
{
public:
    void* unk00;  // 000
    void* sourceFiles;  // 008
    std::uint32_t formFlags;  // 010
    std::uint32_t formID;  // 014
    std::uint16_t inGameFormFlags;  // 018
    std::uint8_t formType;  // 01A
    std::uint8_t unk1B;  // 01B
    std::uint32_t unk1C;  // 01C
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
    BSFixedString magicItemDescription;  // 180
};
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "EffectSetting::magicItemDescription offset");

struct EffectItem
{
    float         magnitude;  // 0
    std::uint32_t area;       // 4
    std::uint32_t duration;   // 8
};

class Effect
{
public:
    // Writes the effect's description with its tags filled in; the two texts go around each filled-in value.
    void Function148b40(BSString* text, const char* tagStart, const char* tagEnd);  // compared: 0x148b40

    EffectItem     effectItem;  // 00
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
    float          cost;        // 18
    std::uint32_t  unk1C;       // 1C
    void*          conditions;  // 20
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");

// What the tag expansion needs: the effect that supplies the values and the texts around each value.
struct DescriptionTags148b40
{
    BSString    replacement;  // 00
    Effect*     effect;       // 10
    const char* tagStart;     // 18
    const char* tagEnd;       // 20
};
static_assert(sizeof(DescriptionTags148b40) == 0x28, "DescriptionTags148b40 size");

// Replaces the bracketed tags of a text; callee at 0x148e40, declared only.
void ExpandTags148e40(BSString* text, DescriptionTags148b40* tags);
