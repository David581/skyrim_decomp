// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// SimpleValue, SimpleValue::AsObjectHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// type, value: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

namespace BSScript
{
namespace BoundScript
{
class SimpleValue
{
public:
    void AsObjectHandle(std::uint64_t* a_out) const;  // compared: 0x1497640

    std::uint16_t type;      // 000
    std::uint8_t pad000[6];  // 002
    std::uint64_t value;     // 008
};
}
}

static_assert(offsetof(BSScript::BoundScript::SimpleValue, value) == 0x8, "value offset");
