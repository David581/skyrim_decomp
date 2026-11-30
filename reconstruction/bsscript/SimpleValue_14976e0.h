// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// SimpleValue, SimpleValue::AsBool: CRASHLOGGER_PDB(59818@2026.10.24)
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
    void AsBool(bool* a_out) const;  // compared: 0x14976e0

    std::uint16_t type;      // 000
    std::uint8_t pad000[6];  // 002
    bool value;              // 008
};
}
}

static_assert(offsetof(BSScript::BoundScript::SimpleValue, value) == 0x8, "value offset");
