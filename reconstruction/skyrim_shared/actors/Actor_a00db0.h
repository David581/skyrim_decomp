// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus::Actor::HasParentRelationship: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, VM, BGSRelationship: EXE_RTTI
// VM::Unk_01, VM::LogMessage, BGSRelationship::LookupRelation, BGSRelationship::head00, BGSRelationship::parent, Actor::head00, Actor::baseForm, NpcBase, g_msgParentRelationNone, papyrus: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NpcBase;

class BGSRelationship
{
public:
    static BGSRelationship* LookupRelation(NpcBase* a_first, NpcBase* a_second);

    std::uint8_t head00[0x20];
    NpcBase*     parent;
};

class VM
{
public:
    virtual ~VM();
    virtual void Unk_01();
    virtual void LogMessage(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);
};

class Actor
{
public:
    std::uint8_t head00[0x40];
    NpcBase*     baseForm;
};
static_assert(offsetof(Actor, baseForm) == 0x40, "base form offset");

// Message text kept in the image; only its address is referenced.
extern const char g_msgParentRelationNone[];

namespace papyrus
{
    class Actor
    {
    public:
        static bool HasParentRelationship(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, ::Actor* a_other);
    };
}
