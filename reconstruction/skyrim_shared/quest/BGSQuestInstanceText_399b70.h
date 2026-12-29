// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed, a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetText399b70, ParseText, TextContext399b70, Function399d40, a_quest, a_id, a_text, a_context, context, instance, quest, unk10, scope, a_stage, a_entry, unk20, unk00, ForEach, FindStringData, HasFlag, a_flag, a_array, a_functor, result, a_aliasID, found, find, a_data, it, itEnd: GUESS(low)
// UpdateValueForAlias, AddAlias, GetFullNameFormIDForAlias, StringData, uiAliasID, uiFullNameFormID, StringDataA, uiFlags, apAlias, apQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// BGSBaseAlias, BGSBaseAlias::kStoreName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this unit reads is declared
// BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestInstanceText, BGSQuestInstanceText::id, BGSQuestInstanceText::journalStage, BGSQuestInstanceText::journalStageItem: CRASHLOGGER_PDB(59818@2026.10.24); named as in the merged header skyrim_shared/forms/BGSQuestInstanceText_399740.h
// TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d8d30, TESQuest::Function3d8b10: GUESS(low); the names the merged units bsscript/TESQuest_3d8d30.h and skyrim_shared/quest/TESQuest_3d0390.h use
// AutoMemContext, BSString, BSTArray, BSTArrayIterator, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArray_ce0a20.h"

class BGSQuestInstanceText;

class TESQuest
{
public:
    void                        Function3d8d30(BSString* a_text, std::uint16_t a_stage, std::uint8_t a_entry);  // callee at 0x3d8d30
    const BGSQuestInstanceText* Function3d8b10(std::uint32_t a_id) const;                                    // callee at 0x3d8b10
};

// A quest alias. Only what this unit reads is declared.
class BGSBaseAlias
{
public:
    // The quest instance remembers the name of what fills the alias.
    static constexpr std::uint32_t kStoreName = 1 << 8;

    // Returns whether the given alias flag bit is set.
    bool HasFlag(std::uint32_t a_flag) const { return (uiFlags & a_flag) != 0; }

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t uiAliasID;    // 18
    std::uint32_t uiFlags;      // 1C
};
static_assert(offsetof(BGSBaseAlias, uiFlags) == 0x1C, "BGSBaseAlias::uiFlags offset");

namespace BSContainer
{
    // What a functor says after each element.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };

    // Hands each element of an array to the functor until it says to stop.
    template <class T, class A, class F>
    ForEachResult ForEach(BSTArray<T, A>& a_array, F& a_functor)
    {
        ForEachResult             result = ForEachResult::kContinue;
        BSTArrayIterator<T>       it = a_array.Begin();
        const BSTArrayIterator<T> itEnd = a_array.End();
        for (; it != itEnd; ++it) {
            result = a_functor(*it);
            if (result != ForEachResult::kContinue) {
                break;
            }
        }
        return result;
    }
}

// What the tags of a quest text are replaced from.
struct TextContext399b70
{
    // Looks the instance up by its number.
    TextContext399b70(const TESQuest* a_quest, std::uint32_t a_id) :
        quest(a_quest), instance(nullptr)
    {
        instance = a_quest->Function3d8b10(a_id);
    }

    const TESQuest*             quest;     // 00
    const BGSQuestInstanceText* instance;  // 08
    BSString                    unk10;     // 10
};
static_assert(sizeof(TextContext399b70) == 0x20, "TextContext399b70 size");

void Function399d40(BSString* a_text, TextContext399b70& a_context);  // callee at 0x399d40

// The number of a quest instance, the names of what fills its aliases, and the stage and entry of its journal text.
class BGSQuestInstanceText
{
public:
    // The form whose name stands for an alias in the text.
    struct StringData
    {
        std::uint32_t uiAliasID;         // 00
        std::uint32_t uiFullNameFormID;  // 04
    };

    // Stores which form the name of an alias comes from, in the entry the alias has or in a new one.
    void UpdateValueForAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest);  // compared: 0x399ad0

    void                 AddAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest);                   // callee at 0x399680
    static std::uint32_t GetFullNameFormIDForAlias(const BGSBaseAlias* apAlias, const TESQuest* apQuest);  // callee at 0x399800

    // The entry of an alias, or null when it has none.
    StringData* FindStringData(std::uint32_t a_aliasID)
    {
        StringData* found = nullptr;
        auto        find = [&](StringData& a_data) {
            if (a_data.uiAliasID == a_aliasID) {
                found = &a_data;
                return BSContainer::ForEachResult::kStop;
            }
            return BSContainer::ForEachResult::kContinue;
        };
        BSContainer::ForEach(StringDataA, find);
        return found;
    }

    void GetText399b70(TESQuest* a_quest, BSString* a_text) const;  // compared: 0x399b70

    // Replaces the tags of a text with what the quest instance of the given number holds.
    static void ParseText(const TESQuest* a_quest, std::uint32_t a_id, BSString* a_text)
    {
        const AutoMemContext scope(0x6F);
        TextContext399b70    context(a_quest, a_id);
        Function399d40(a_text, context);
    }

    std::uint32_t                               id;                // 00
    BSTArray<StringData, BSTArrayHeapAllocator> StringDataA;       // 08
    std::uint8_t                                unk20[0x18];       // 20
    std::uint16_t                               journalStage;      // 38
    std::uint8_t                                journalStageItem;  // 3A
};
static_assert(offsetof(BGSQuestInstanceText, StringDataA) == 0x08, "BGSQuestInstanceText::StringDataA offset");
static_assert(offsetof(BGSQuestInstanceText, journalStage) == 0x38, "BGSQuestInstanceText::journalStage offset");
