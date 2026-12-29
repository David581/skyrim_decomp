// Source exposure: mixed (2013 map symbol names; community declarations; the pinned image listing; through bscore/AutoMemContext.h, a sibling scope class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none here; AutoMemContext is that of the merged bscore/AutoMemContext.h, credited there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_2_o2.cpp:39 resembles EffectSetting::HasFlag (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// ActiveEffect::GetDescription, ActiveEffectReplaceTagsFunc, ReplaceTagsWithText, EffectSetting::QMagicItemDescription: SYMBOLS(tesv-2013-map); the map gives GetDescription a string and two texts
// ActiveEffect, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::duration, ActiveEffect::GetMagnitude, Effect, Effect::baseEffect, Effect::magnitude, Effect::area, Effect::duration, Effect::GetMagnitude, Effect::GetDuration, Effect::GetArea, Effect::IsHostile, EffectSetting, EffectSetting::flags, EffectSetting::primaryAV, EffectSetting::magicItemDescription, kRecover, kDetrimental, kNoDuration, kNoMagnitude, kNoArea, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: STANDIN SYMBOLS(tesv-2013-map)
// BSString::Set: SYMBOLS(tesv-2013-map)
// BSString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of BSStringT there
// BSString::GetLength, BSString::EndAt: GUESS(low); named as in the merged unmapped/support/BSStringT_3bacf0.h
// BSString::Format: GUESS(low); named as in the merged bsscript/Actor_a00040.h
// BSString::Assign, BSString::CopyText, BSString::EndBlockAt, End, a_format, a_bit: GUESS(low)
// EffectSetting::HasFlag: GUESS(low); written like ActorValueInfo::Is in the merged skyrim_shared/actors/ActorValueList_4453e0.h
// BSString::operator+=, BSString::SetAt, BSString::TextOr, BSString::GetBuffer, a_other, ActiveEffectReplaceTagsFunc::operator(), a_index, a_char, a_length, a_tag, a_modifier, a_value: GUESS(low)
// BSString::text, BSString::length, BSString::capacity, ActiveEffectReplaceTagsFunc::replacement, ActiveEffectReplaceTagsFunc::effect, ActiveEffectReplaceTagsFunc::numberOpen, ActiveEffectReplaceTagsFunc::numberClose, ActiveEffect::unk00, ActiveEffect::unk50, Effect::unk00, Effect::unk0C, EffectSetting::unk000, EffectSetting::unk06C, EffectSetting::unk0C8, kMemContext, a_numberOpen, a_numberClose: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

class MagicItem;

// A string that owns its text.
class BSString
{
public:
    BSString() : text(nullptr), length(0), capacity(0) {}
    ~BSString();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLength = 0);  // callee at 0x10d710
    // Copies a text, as Set does, and ends the copy in the block without asking for it again.
    bool Assign(const char* a_text, std::uint32_t a_maxLength = 0);
    // Writes the text that a format and its values give.
    std::int32_t Format(const char* a_format, ...);  // callee at 0x127190
    // Appends a text.
    BSString& operator+=(const char* a_text);  // callee at 0x1497e0
    // Changes one character of the text.
    void SetAt(std::uint32_t a_index, char a_char);
    // Ends the text after a_length characters and notes the length.
    void EndAt(std::uint32_t a_length);
    // Gives the number of characters.
    std::uint32_t GetLength() const;
    // The text, or an empty one for a string without a block.
    const char* c_str() const;
    // The block of characters, for writing; null for a string without one.
    template <class T>
    T*    TextOr(T* a_other) const;
    char* GetBuffer();

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A

private:
    // The common part of Set and Assign. End is the member that ends the text in the block and notes its length.
    template <void (BSString::*End)(std::uint32_t)>
    bool CopyText(const char* a_text, std::uint32_t a_maxLength);
    void EndBlockAt(std::uint32_t a_length);
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class EffectSetting
{
public:
    // The numbers of the flags; the community header has them as masks.
    static constexpr std::uint32_t kRecover = 1;
    static constexpr std::uint32_t kDetrimental = 2;
    static constexpr std::uint32_t kNoDuration = 9;
    static constexpr std::uint32_t kNoMagnitude = 10;
    static constexpr std::uint32_t kNoArea = 11;

    // Tests one flag by its number.
    bool HasFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    // The text shown for an item with this effect.
    const char* QMagicItemDescription() const { return magicItemDescription.data(); }

    std::uint8_t  unk000[0x68];          // 000
    std::uint32_t flags;                 // 068
    std::uint8_t  unk06C[0x58];          // 06C
    std::int32_t  primaryAV;             // 0C4
    std::uint8_t  unk0C8[0xB8];          // 0C8
    BSFixedString magicItemDescription;  // 180
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");
static_assert(offsetof(EffectSetting, primaryAV) == 0xC4, "EffectSetting::primaryAV offset");
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "EffectSetting::magicItemDescription offset");

class Effect
{
public:
    float         GetMagnitude() const;  // callee at 0x1488a0
    std::uint32_t GetArea() const;       // callee at 0x148900
    bool          IsHostile() const;     // callee at 0x1489c0
    // Signed, as in the merged skyrim/ai/combat/CombatMagicItemData_832ed0.h; the community header has it unsigned.
    std::int32_t  GetDuration() const;   // callee at 0x148960

    float          magnitude;   // 00
    std::uint32_t  area;        // 04
    std::uint32_t  duration;    // 08
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class ActiveEffect
{
public:
    float GetMagnitude() const;  // callee at 0x5bb0a0

    void GetDescription(BSString& a_description, const char* a_numberOpen, const char* a_numberClose);  // compared: 0x5bcc20

    std::uint8_t unk00[0x40];  // 00
    MagicItem*   spell;        // 40
    Effect*      effect;       // 48
    std::uint8_t unk50[0x24];  // 50
    float        duration;     // 74
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");

// Gives the text that stands for a tag in the description of a running effect.
class ActiveEffectReplaceTagsFunc
{
public:
    ActiveEffectReplaceTagsFunc(ActiveEffect* a_effect, const char* a_numberOpen, const char* a_numberClose) :
        effect(a_effect),
        numberOpen(a_numberOpen),
        numberClose(a_numberClose)
    {}

    // Gives the text for a tag, or null when it knows none. A tag can have a modifier and a value; one that is missing is null.
    const char* operator()(const char* a_tag, const char* a_modifier, const char* a_value);  // callee at 0x5be4e0

    BSString      replacement;  // 00
    ActiveEffect* effect;       // 10
    const char*   numberOpen;   // 18
    const char*   numberClose;  // 20
};
static_assert(offsetof(ActiveEffectReplaceTagsFunc, effect) == 0x10, "ActiveEffectReplaceTagsFunc::effect offset");
static_assert(sizeof(ActiveEffectReplaceTagsFunc) == 0x28, "ActiveEffectReplaceTagsFunc size");

// Replaces each tag in angle brackets by the text the function object gives for it.
template <class T>
void ReplaceTagsWithText(BSString& a_text, T& a_func);

// noinline: own body at 0x5bdd80; the image calls it out of line
extern template void ReplaceTagsWithText(BSString& a_text, ActiveEffectReplaceTagsFunc& a_func);  // callee at 0x5bdd80
