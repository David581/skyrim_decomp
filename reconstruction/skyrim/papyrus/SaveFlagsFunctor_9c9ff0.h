// Source exposure: mixed (the pinned image listing; FO4 sibling names, community headers and sibling sources through SaveEntriesFunctor_9c9710.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveFlagsFunctor, WriteNumber, WriteFlag, ok, storage, a_number, a_flag: GUESS(low)
// SavedTable, ForEach, WriteInOrder, BSStorage, BSStorageDefs: from SaveEntriesFunctor_9c9710.h and the headers it includes, labelled there
// Adapted bodies: none; the steps are like those of SaveEntriesFunctor in SaveEntriesFunctor_9c9710.h
#pragma once

#include <cstdint>

#include "SaveEntriesFunctor_9c9710.h"

// Saves the entries of a table from a number to a flag; stops at the first write that fails.
struct SaveFlagsFunctor
{
    BSContainer::ForEachResult operator()(std::uint32_t a_number, std::uint8_t a_flag)
    {
        ok = ok && WriteNumber(a_number);
        ok = ok && WriteFlag(a_flag != 0);
        return ok ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }

    bool WriteNumber(std::uint32_t a_number) { return WriteInOrder(*storage, a_number) == BSStorageDefs::ErrorCode::kNone; }
    bool WriteFlag(bool a_flag) { return WriteInOrder(*storage, a_flag) == BSStorageDefs::ErrorCode::kNone; }

    bool       ok;       // 00
    BSStorage* storage;  // 08
};
