// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetOriginalReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::Function2291a0, ExtraDataList::Function164230, ExtraChainLink2291a0, ExtraChainLink2291a0::list, ExtraChainLink2291a0::following, RefHandleWord2291a0, RefHandleWord2291a0::bits, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefHandleWord2291a0 {
    std::uint32_t bits;
};

class ExtraDataList {
public:
    RefHandleWord2291a0& GetOriginalReferenceHandle(RefHandleWord2291a0& handleOut);
    void Function164230();
};

struct ExtraChainLink2291a0 {
    ExtraDataList* list;
    ExtraChainLink2291a0* following;
};

static_assert(0x10 == sizeof(ExtraChainLink2291a0), "chain link holds two pointers");

class InventoryEntryData {
public:
    std::uint64_t unk00;
    // 08
    ExtraChainLink2291a0* extraLists;

    void Function2291a0();
};

static_assert(0x08 == offsetof(InventoryEntryData, extraLists), "extra list chain follows the first word");
