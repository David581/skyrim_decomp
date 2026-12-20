// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESForm, BGSSaveGameBuffer: EXE_RTTI
// Actor::SavePowerCooldowns: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveFormID, CooldownNode, form, cooldown, next, powerCooldowns: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BGSSaveGameBuffer
{
public:
    void SaveFormID(const TESForm* a_form, std::uint32_t a_arg2);                                               // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_endianSize, std::uint32_t a_flags);  // callee at 0x639f00
};

struct CooldownNode
{
    TESForm*      form;      // 00
    float         cooldown;  // 08
    std::uint32_t unk0C;     // 0C
    CooldownNode* next;      // 10
};
static_assert(offsetof(CooldownNode, cooldown) == 0x08, "CooldownNode::cooldown offset");
static_assert(offsetof(CooldownNode, next) == 0x10, "CooldownNode::next offset");

class Actor
{
public:
    void SavePowerCooldowns(BGSSaveGameBuffer* a_buf);  // compared: 0x6d5380

    std::uint8_t  unk00[392];    // 000
    CooldownNode* powerCooldowns;  // 188
};
static_assert(offsetof(Actor, powerCooldowns) == 0x188, "Actor::powerCooldowns offset");
