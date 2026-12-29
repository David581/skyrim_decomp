// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and sibling-build symbol names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, TESCondition and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there; the table and its removal: from bscore/BSTHashMap4b6800.h
// TESTopicInfo: EXE_RTTI; the product named by the factory's type descriptor
// parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSSpinLock::_owningThread, BSSpinLock::_lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled owningThread and lockCount here, as in the merged bscore/BSSpinLock.h
// g_table_209deb0: GUESS(low); the name the merged bscore/Key174cf80.cpp gives it
// InfoTextTable, SetTextAt, InitInfo, SetText, Function3f5a10, Function3f5b80, INFO_FILE_DATA, INFO_FILE_DATA::data, fileOffset, fileData, TESTopicInfo::lock, kNoIndex, kFormType, unk4C, a_key, a_table, a_info, a_text, a_unk1, hash, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSTHashMap4b6800.h"
#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class TESTopic;
class TESTopicInfo;

// Hashes the address of an info.
inline std::uint32_t HashKey(TESTopicInfo* const& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
    return hash;
}

// guess: the texts that some infos have of their own, kept beside the forms.
using InfoTextTable = BSTScatterTable4b6800<TESTopicInfo*, BSFixedString>;
extern InfoTextTable g_table_209deb0;  // rva: 0x209deb0

// Stores the text of an info.
void SetTextAt(InfoTextTable& a_table, TESTopicInfo* const& a_info, const BSFixedString& a_text);  // callee at 0x3f3f40

class BSSpinLock
{
public:
    // Starts free.
    BSSpinLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 0
    std::uint32_t lockCount;     // 4
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};
static_assert(sizeof(TOPIC_INFO_DATA) == 0x4, "TOPIC_INFO_DATA size");

// The record data and the place of the record in its file; the two are cleared together.
struct INFO_FILE_DATA
{
    TOPIC_INFO_DATA data;        // 0
    std::uint32_t   fileOffset;  // 4
};
static_assert(sizeof(INFO_FILE_DATA) == 0x8, "INFO_FILE_DATA size");

class TESTopicInfo : public TESForm
{
public:
    static constexpr std::uint16_t kNoIndex = 0xFFFF;
    static constexpr std::uint8_t  kFormType = 0x4C;

    // The bases, the conditions and the lock set themselves up; the rest starts empty.
    TESTopicInfo() { InitInfo(); }
    ~TESTopicInfo() override;

    // Gives the info its first state: no topic, no index, nothing kept for it in the side tables. 0x3f2180 is a separate copy.
    void InitInfo()
    {
        std::memset(&fileData, 0, sizeof(fileData));
        infoIndex = kNoIndex;
        saidOnce = false;
        favorLevel = 0;
        parentTopic = nullptr;
        dataInfo = nullptr;
        formType = static_cast<FormType>(kFormType);
        SetText(nullptr);
        Function3f5a10(nullptr);
        Function3f5b80(nullptr);
    }

    // Stores a text for this info; without a text the stored one is removed.
    void SetText(const char* a_text)
    {
        if (a_text) {
            BSFixedString text(a_text);
            SetTextAt(g_table_209deb0, this, text);
        } else {
            g_table_209deb0.RemoveAt(this, [](const BSFixedString&) {});
        }
    }

    // Store something for this info in two more side tables; null removes it.
    void Function3f5a10(void* a_unk1);  // callee at 0x3f5a10
    void Function3f5b80(void* a_unk1);  // callee at 0x3f5b80

    TESTopic*      parentTopic;    // 20
    TESTopicInfo*  dataInfo;       // 28
    TESCondition   objConditions;  // 30
    std::uint16_t  infoIndex;      // 38
    bool           saidOnce;       // 3A
    std::uint8_t   favorLevel;     // 3B
    INFO_FILE_DATA fileData;       // 3C
    BSSpinLock     lock;           // 44
    std::uint32_t  unk4C;          // 4C
};
static_assert(offsetof(TESTopicInfo, objConditions) == 0x30, "TESTopicInfo::objConditions offset");
static_assert(offsetof(TESTopicInfo, fileData) == 0x3C, "TESTopicInfo::fileData offset");
static_assert(offsetof(TESTopicInfo, lock) == 0x44, "TESTopicInfo::lock offset");
static_assert(sizeof(TESTopicInfo) == 0x50, "the allocation size the creator requests");
