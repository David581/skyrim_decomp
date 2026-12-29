// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSLocAlias::BGSLocAlias, from BGSLocAlias::BGSLocAlias (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_o2.cpp:777, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_a_o2.cpp:777
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_8_f4.cpp:95 resembles TESCondition::operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias, BGSBaseAlias: EXE_RTTI
// BSFixedString, TESCondition, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocAlias::forcedLocation, BGSLocAlias::forcedFromAlias, BGSLocAlias::forcedAliasFilter, BGSLocAlias::forcedFromEvent, BGSLocAlias::forcedEventData, BGSLocAlias::externalQuest, BGSLocAlias::externalAlias: GUESS(low); pForcedLoc, uiForcedFromAlias, pForcedFromAliasFilter, uiForcedFromEvent, uiForcedEventData, pExternalQuest and uiExternalAlias in momusdigital/f4_decomp; fitted to the offsets of this build
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_369a810, g_369ac98: GUESS(low); the heap and its state, named by their addresses
// MemoryManager::SetUpOnce, MemoryManager::GetBlock, TakeBlock, a_state, FixedStringText, FixedStringText::FixedStringText, FixedStringText::~FixedStringText, FixedStringText::text, a_text, a_quest, a_id, a_name, TESQuest: GUESS(low)
// kNone: GUESS(low); the value for no alias, not the alias flag of this name in CommonLibSSE-NG
// a_size, a_alignment, a_aligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of MemoryManager::Allocate and MemoryManager::Reallocate there
// BGSLocAlias::conditions, BSFixedString::BSFixedString, a_rhs, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine heap.
class MemoryManager
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                        // callee at 0xcde810
    void* GetBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern MemoryManager g_369a810;
extern std::uint32_t g_369ac98;

// Takes a block from the engine heap, which is set up on first use.
inline void* TakeBlock(std::size_t a_size)
{
    if (g_369ac98 != 2) {
        g_369a810.SetUpOnce(&g_369ac98);
    }
    return g_369a810.GetBlock(a_size, 0, false);
}

constexpr std::uint32_t kNone = 0xFFFFFFFF;

// The text of a fixed string, shared by all strings with the same text.
class FixedStringText
{
public:
    explicit FixedStringText(const char* a_text);    // callee at 0x34c4c0
    FixedStringText(const FixedStringText& a_rhs);  // callee at 0xeb1040
    ~FixedStringText();                              // callee at 0xeb1100

    const char* text;  // 00
};

class BSFixedString : public FixedStringText
{
public:
    BSFixedString(const BSFixedString& a_rhs) : FixedStringText(a_rhs) {}
};

class TESQuest;

// The conditions of an alias.
class TESCondition
{
public:
    TESCondition();   // callee at 0x4a67f0
    ~TESCondition();  // callee at 0x4a6810

    static void* operator new(std::size_t a_size) { return TakeBlock(a_size); }

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSBaseAlias
{
public:
    BGSBaseAlias(TESQuest* a_quest, std::uint32_t a_id, const BSFixedString& a_name) :
        aliasName(a_name),
        owningQuest(a_quest),
        aliasID(a_id),
        flags(0),
        fillType(0)
    {
    }
    virtual ~BGSBaseAlias();  // 00; callee at 0x392c40

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
};
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

class BGSLocAlias : public BGSBaseAlias
{
public:
    BGSLocAlias(TESQuest* a_quest, std::uint32_t a_id, const BSFixedString& a_name);  // compared: 0x392360
    ~BGSLocAlias() override;  // 00

    void*         forcedLocation;     // 28
    std::uint32_t forcedFromAlias;    // 30
    void*         forcedAliasFilter;  // 38
    std::uint32_t forcedFromEvent;    // 40
    std::uint32_t forcedEventData;    // 44
    void*         externalQuest;      // 48
    std::uint32_t externalAlias;      // 50
    TESCondition* conditions;         // 58
};
static_assert(offsetof(BGSLocAlias, forcedFromEvent) == 0x40, "BGSLocAlias::forcedFromEvent offset");
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias::conditions offset");
