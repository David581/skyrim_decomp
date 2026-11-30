// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Argument, Argument::GetMemberVarIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// type, value: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

namespace BSScript
{
namespace ByteCode
{
class Argument
{
public:
    void GetMemberVarIndex(std::int32_t* a_out) const;  // compared: 0x14a2240

    std::uint32_t type;   // 000
    std::int32_t value;   // 004
};
}
}

static_assert(offsetof(BSScript::ByteCode::Argument, value) == 0x4, "value offset");
