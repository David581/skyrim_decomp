// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::GetRelationshipRank: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESNPC, IVirtualMachine: EXE_RTTI
// IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3a4e00, Actor::baseObject, g_msga01190, g_rankToScript, IVirtualMachine::Unk_01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Unk_01();
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackId, std::uint32_t a_severity);
};

class TESNPC
{
public:
    std::int32_t Function3a4e00(TESNPC* a_other);
};

class Actor
{
public:
    std::uint8_t pad00[0x40];
    TESNPC*      baseObject;  // 0x40
};
static_assert(offsetof(Actor, baseObject) == 0x40, "base object offset");

extern const char         g_msga01190[];
extern const std::int32_t g_rankToScript[];

namespace papyrus
{
    class Actor
    {
    public:
        static std::int32_t GetRelationshipRank(IVirtualMachine* a_vm, std::uint32_t a_stackId, ::Actor* a_self, ::Actor* a_other);
    };
}
