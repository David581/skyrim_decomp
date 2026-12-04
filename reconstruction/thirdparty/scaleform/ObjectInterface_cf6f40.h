// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayObject6f40, ObjectRemoveElements, unkPrefix, count, a_holder, a_index, a_removeCount: GUESS(low)
#pragma once

#include <cstdint>

// The array object that holds the elements; only its element count is read here.
struct ArrayObject6f40
{
    std::uint8_t  unkPrefix[0x78];  // 00
    std::uint32_t count;            // 78
};

void ObjectRemoveElements(ArrayObject6f40* a_owner, std::uint32_t a_index, std::uint32_t a_removeCount);

class ObjectInterface
{
public:
    bool RemoveElements(void* a_holder, std::uint32_t a_index, std::int32_t a_removeCount);
};
