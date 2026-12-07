// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::IsSneaking: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, VM: EXE_RTTI
// Actor::IsOnMount, papyrus: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorStateBits6e1530, ActorStateBits6e1530::Function6e1530, Actor::head00, Actor::stateBits, ActorStateBits6e1530::data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VM;

class ActorStateBits6e1530
{
public:
    bool Function6e1530(std::uint32_t a_mask) const;

    std::uint8_t data[0x8];
};

class Actor
{
public:
    bool IsOnMount() const;

    std::uint8_t         head00[0xC0];
    ActorStateBits6e1530 stateBits;
};
static_assert(offsetof(Actor, stateBits) == 0xC0, "state block offset");

namespace papyrus
{
    class Actor
    {
    public:
        static bool IsSneaking(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
    };
}
