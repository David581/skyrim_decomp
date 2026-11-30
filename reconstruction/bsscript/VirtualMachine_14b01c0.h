// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// VirtualMachine, VirtualMachine::Initialize, initialized: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

namespace BSScript
{
namespace Internal
{
class VirtualMachine
{
public:
    bool Initialize();  // compared: 0x14b01c0

    std::uint8_t pad000[0x827D];  // 000
    bool initialized;             // 827D
};
}
}

static_assert(offsetof(BSScript::Internal::VirtualMachine, initialized) == 0x827D,
              "initialized offset");
