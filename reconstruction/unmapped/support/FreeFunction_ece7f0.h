// Source exposure: mixed (the pinned image listing and community, sibling and symbol declarations through the table and lock headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// ExtensionTable_ecf090, g_extensionTable331b540: from unmapped/support/FreeFunction_ecf090.h, labelled there
// BSReadWriteLock, BSWriteLockGuard, BSTScatterTable, ScatterTableTraits_ecfb80, NoOpPreviousValueFunctor: from the included headers, labelled there
// RegisterExtension_ece7f0, extension, index, table, lock, entries, guard, key, value, discard, unk00, unk0C: GUESS(low) STANDIN; names inferred from use
#pragma once

#include "FreeFunction_ecf090.h"
#include "ScatterTableTraits_ecfb80.h"
#include "../../bscore/BSReadWriteLock.h"

struct ExtensionTable_ecf090
{
    std::uint32_t unk00;
    BSReadWriteLock lock;
    std::uint32_t unk0C[3];
    BSTScatterTable<ScatterTableTraits_ecfb80> entries;
};

void RegisterExtension_ece7f0(std::uint32_t extension, std::uint64_t index);
