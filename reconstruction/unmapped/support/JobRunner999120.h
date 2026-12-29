// Source exposure: mixed (this project's unit for 0x194cb0; the pinned image listing; community declarations; a sibling name through the merged header that is named below).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JobQueue995970, JobRunner999120: GUESS(low) STANDIN
// BGSLocalizedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSLocalizedString::SetString, apString: SIBLING(fo4-private@1b765c70, author-permission); as in the merged skyrim_shared/actors/TESActorBase_3c2940.h
// BGSLocalizedString::GetLength, JobQueue995970::unk10, name, a_name, a_unk1C: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// a_size, MemoryManager, Instance, Allocate, unk00, a_id, a_unk3, queue, id, unk18, unk1C, unk20, unk28, unk30, AutoMemContext, context, a_other, unk08, unk11, unk12, a_queue: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>

class JobQueue995970
{
public:
    JobQueue995970(const JobQueue995970& a_other);
    virtual ~JobQueue995970();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char*   unk08;  // 08
    bool          unk10;  // 10
    bool          unk11;  // 11
    std::uint16_t unk12;  // 12
};

// A text that is shown to the player; it may carry a number that names its place in the string files.
class BGSLocalizedString : public BSFixedString
{
public:
    BGSLocalizedString();   // callee at 0x20d030
    ~BGSLocalizedString();  // callee at 0xeb1100

    void          SetString(const char* apString);  // callee at 0x20d150
    std::uint32_t GetLength() const;              // callee at 0x20d280
};
static_assert(sizeof(BGSLocalizedString) == 0x8, "BGSLocalizedString size");

class JobRunner999120
{
public:
    JobRunner999120(const std::uint32_t& a_id, const JobQueue995970& a_queue, std::uint32_t a_unk3);
    // Starts without a queue. Without a name it takes the one of the place that the door named by the id leads to.
    JobRunner999120(const std::uint32_t& a_id, std::uint32_t a_unk3, std::uint32_t a_unk1C, const char* a_name);  // compared: 0x999200

    JobQueue995970*    queue;  // 00
    ObjectRefHandle    id;     // 08
    BGSLocalizedString name;   // 10
    std::uint32_t      unk18;  // 18
    std::uint32_t      unk1C;  // 1C
    std::uint32_t      unk20;  // 20
    void*              unk28;  // 28
    bool               unk30;  // 30
};
