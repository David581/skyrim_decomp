// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgent, MovementAgentRegistry, Function1220170, Function1220250, GetInstance, RegistryPart, unk00, a_flag, a_target, a_extra: GUESS(low)
// MovementAgentRegistry::part: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

struct RegistryPart
{
    // The registry call this forwards to; the flag goes in by address and a_extra is an output.
    void Function1220250(bool* a_flag, void* a_target, void** a_extra);
};

class MovementAgentRegistry
{
public:
    static MovementAgentRegistry* GetInstance();

    std::uint8_t unk00[0x8];
    RegistryPart part;  // 08
};

class MovementAgent
{
public:
    static void Function1220170(bool a_flag, void* a_target);
};
