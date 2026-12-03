// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraPatrolRefInUseData, ExtraPatrolRefInUseData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData: EXE_RTTI; the only base of ExtraPatrolRefInUseData in its RTTI
// BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here with the inline constructor the listing shows, which the shared BSExtraData.h declares out of line
// ExtraPatrolRefSource, unk00, unk08, unk10, value14: GUESS(low); fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraPatrolRefSource
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint32_t unk10;    // 10
    std::uint32_t value14;  // 14
};
static_assert(offsetof(ExtraPatrolRefSource, value14) == 0x14, "ExtraPatrolRefSource value14 offset");

// Every extra-data entry starts a singly linked list node: the vtable, then the next entry.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraPatrolRefInUseData : public BSExtraData
{
public:
    explicit ExtraPatrolRefInUseData(const ExtraPatrolRefSource* a_source);
    ~ExtraPatrolRefInUseData() override;

    std::uint32_t unk10;  // 10
};
static_assert(offsetof(ExtraPatrolRefInUseData, unk10) == 0x10, "ExtraPatrolRefInUseData::unk10 offset");
