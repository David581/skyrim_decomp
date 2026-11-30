// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// MergedBoundScript, MergedBoundScript::GetProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, GetPropertiesTailCall: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

void* GetPropertiesTailCall(void* a_first, void* a_second, std::uint64_t a_arg);  // compared callee: 0x1498850

class MergedBoundScript
{
public:
    void* GetProperties(std::uint64_t a_arg);  // compared: 0x1498c70

    void* unk00;  // 000
    void* unk08;  // 008
};

static_assert(offsetof(MergedBoundScript, unk08) == 0x8, "unk08 offset");
