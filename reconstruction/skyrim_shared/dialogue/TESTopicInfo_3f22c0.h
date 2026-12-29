// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; FNV sibling, names only; the sources that the included headers name).
// Code origin: the info list helpers and Function3f31b0 are adapted from this project's merged unit skyrim_shared/dialogue/TESTopicInfo_3f31b0.{h,cpp}; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HasEntries, FindInfoList and TESTopicInfo::Function3f31b0, from skyrim_shared/dialogue/TESTopicInfo_3f31b0.h and TESTopicInfo_3f31b0.cpp (MIT); IsTemporary, from skyrim_shared/forms/TESForm_2e1810.h (MIT); FindInfoList there follows skyrim_shared/forms/Owner3f4a40.cpp
// BSSimpleList, BSTHashMap, TESForm, TESCondition4a6d90, ClearAllConditions: from bscore/BSSimpleList_3f31b0.h, bscore/BSTHashMap_3dad50.h, skyrim_shared/forms/TESForm_3f2180.h and unmapped/support/TESCondition4a6d90.h, labelled there
// TESTopicInfo: STANDIN EXE_RTTI; declared again because the merged TESTopicInfo_3f4a40.h beside this file has the conditions as an untyped pointer and does not declare ClearData
// TESTopic: STANDIN EXE_RTTI; declared again because the merged TESTopic_3ee750.h beside this file, the only one with Function3ee750, is built on another TESForm, and TESTopic_3ee9b0.h, which has the one used here, does not declare the function
// TESTopicInfo::ClearData: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset, TESTopicInfo::data, fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TOPIC_INFO_DATA is declared again with its owner TESTopicInfo
// IsTemporary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim_shared/forms/TESForm_2e1810.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:590 (IsTemporary; names only, through that header)
// TESTopicInfo::unk44, TESTopicInfo::unk48: GUESS(low); as in the merged TESTopicInfo_3f4a40.h beside this file
// TESTopic::Function3ee750: GUESS(low); the merged TESTopic_3ee750.h calls the entries of a topic DialogueEntry, here an info passes itself
// TESTopicInfo::Function3f3710: GUESS(low); the merged unmapped/support/Obj3f3710.h declares it as a static function without an owner, the callers pass the info
// InfoList, InfoListMap, g_infoLists209df38, EraseInfoList, HasEntries, FindInfoList, TESTopicInfo::Function3f4a40, TESTopicInfo::Function3f31b0: GUESS(low); as in the merged TESTopicInfo_3f31b0.h, TESTopicInfo_3f2f20.h and TESTopicInfo_3f4a40.h beside this file
// InfoLinkMap, g_infoLinks209dfe0, EraseInfoLink: GUESS(low); the table that the merged TESTopicInfo_3f29c0.h beside this file calls gLinkEraseMap, from an info to the one it is linked to; the merged unmapped/support/FreeFunction_3f5850.h has the function as Function3f5850 on untyped keys
// g_responseInfo31e0a30, TESTopicInfo::kTemporaryBit, TESTopicInfo::kNoIndex, a_info, a_list, a_map, result, hash, entry, found, infos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "unmapped/support/TESCondition4a6d90.h"

class TESTopicInfo;

// A list of infos that is kept for one info.
using InfoList = BSSimpleList<TESTopicInfo*>;
using InfoListMap = BSTHashMap<const TESTopicInfo*, InfoList*>;

// From an info to the one it is linked to.
using InfoLinkMap = BSTHashMap<const TESTopicInfo*, TESTopicInfo*>;

extern InfoListMap g_infoLists209df38;  // rva: 0x209df38
extern InfoLinkMap g_infoLinks209dfe0;  // rva: 0x209dfe0

// guess: the info whose responses are loaded; the list of them starts right behind it.
extern const TESTopicInfo* g_responseInfo31e0a30;  // rva: 0x31e0a30

// Its own body is compared in the merged unmapped/support/Obj3f4790.cpp; declared only, as in the merged TESTopicInfo_3f31b0.h.
template <>
bool BSSimpleList<TESTopicInfo*>::IsEmpty() const;  // callee at 0x3f4790

// Takes the list of an info out of the map; false when there is none.
bool EraseInfoList(InfoListMap& a_map, const TESTopicInfo* const& a_info);  // callee at 0x3f5740

// Takes the link of an info out of the map; false when there is none.
bool EraseInfoLink(InfoLinkMap& a_map, const TESTopicInfo* const& a_info);  // callee at 0x3f5850

// Whether there is still something in the list. Inferred: that the test is a helper with a return for each answer.
inline bool HasEntries(const InfoList* a_list)
{
    if (a_list->IsEmpty()) {
        return false;
    }
    return true;
}

// The list that is kept for an info, or null.
inline InfoList* FindInfoList(const InfoListMap& a_map, const TESTopicInfo* a_info)
{
    InfoList*           result = nullptr;
    const std::uint32_t hash = InfoListMap::CalcHash(a_info);
    if (a_map._entries) {
        const InfoListMap::Entry* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (!entry->IsEmpty()) {
            bool found = false;
            do {
                if (entry->first == a_info) {
                    result = entry->second;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_map._sentinel);
        }
    }
    return result;
}

// A dialogue topic. Partial view: its members are left out.
class TESTopic : public TESForm
{
public:
    void Function3ee750(TESTopicInfo* a_info);  // callee at 0x3ee750, takes the info out of the topic's array
};

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 00
    std::uint16_t timeUntilReset;  // 02
};

// One answer of a dialogue topic.
class TESTopicInfo : public TESForm
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;  // in formFlags
    static constexpr std::uint16_t kNoIndex = 0xFFFF;   // infoIndex of an info that is not in the array of its topic

    // Whether the info exists only for a while and is not kept with the others.
    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    void ClearData() override;  // 05, compared: 0x3f22c0

    InfoList* Function3f4a40() const;  // callee at 0x3f4a40, the list kept for this info, or null
    void      Function3f3710();        // callee at 0x3f3710, deletes the loaded responses

    // Drops the list of infos that is kept for this one: empties it entry by entry, looking it up again each time, deletes it
    // and takes it out of the map. The separate copy is at 0x3f31b0.
    void Function3f31b0()
    {
        InfoList* infos = Function3f4a40();
        if (infos) {
            while (HasEntries(infos)) {
                // NOTE: original does not test for a missing list here
                FindInfoList(g_infoLists209df38, this)->RemoveHead(nullptr, nullptr);
            }
            delete infos;
        }
        EraseInfoList(g_infoLists209df38, this);
    }

    TESTopic*          parentTopic;    // 20
    TESTopicInfo*      dataInfo;       // 28
    TESCondition4a6d90 objConditions;  // 30
    std::uint16_t      infoIndex;      // 38
    bool               saidOnce;       // 3A
    std::uint8_t       favorLevel;     // 3B
    TOPIC_INFO_DATA    data;           // 3C
    std::uint32_t      fileOffset;     // 40
    std::uint32_t      unk44;          // 44
    std::uint64_t      unk48;          // 48
};
static_assert(offsetof(TESTopicInfo, objConditions) == 0x30, "TESTopicInfo::objConditions offset");
static_assert(offsetof(TESTopicInfo, infoIndex) == 0x38, "TESTopicInfo::infoIndex offset");
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "TESTopicInfo size");
