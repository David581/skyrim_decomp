// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayObject6f40, ArrayHeader6f40, ArrayPart6f40, ObjectRemoveElements, unk00, unk28, count, a_holder, a_index, a_removeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayHeader6f40
{
    std::uint8_t unk00[0x20];  // 00
};

// The part at 0x20 that callers hold; it converts back to the whole array object.
struct ArrayPart6f40
{
    std::uint64_t unk00;  // 00
};

// The array object that holds the elements; only its element count is read here.
struct ArrayObject6f40 : ArrayHeader6f40, ArrayPart6f40
{
    std::uint8_t  unk28[0x50];  // 28
    std::uint32_t count;        // 78
};
static_assert(offsetof(ArrayObject6f40, count) == 0x78, "count position");

void ObjectRemoveElements(ArrayObject6f40* a_owner, std::uint32_t a_index, std::uint32_t a_removeCount);

class ObjectInterface
{
public:
    bool RemoveElements(ArrayPart6f40* a_holder, std::uint32_t a_index, std::int32_t a_removeCount);
};
