// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, TESBoundObject, object, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::Function22a920, ExtraDataList::Function178f70, ExtraChainLink22a920, ExtraChainLink22a920::list, ExtraChainLink22a920::following, PassedArgument22a920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class PassedArgument22a920;

class ExtraDataList {
public:
    void Function178f70(PassedArgument22a920* passed, TESBoundObject* baseObject);
};

struct ExtraChainLink22a920 {
    ExtraDataList* list;
    ExtraChainLink22a920* following;
};

static_assert(0x10 == sizeof(ExtraChainLink22a920), "chain link holds two pointers");

class InventoryEntryData {
public:
    TESBoundObject* object;
    // 08
    ExtraChainLink22a920* extraLists;

    void Function22a920(PassedArgument22a920* passed);
};

static_assert(0x08 == offsetof(InventoryEntryData, extraLists), "extra list chain follows the object");
