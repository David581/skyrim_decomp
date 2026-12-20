// Source exposure: mixed (community declarations and CrashLogger PDB names).
// Code origin: shared array declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class BSTArrayBase
{
public:
    BSTArrayBase();
    void RemoveElements(void* a_items, std::uint32_t a_destination, std::uint32_t a_source,
                        std::uint32_t a_moved, std::uint32_t a_elementSize);

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 4, "BSTArrayBase size");
