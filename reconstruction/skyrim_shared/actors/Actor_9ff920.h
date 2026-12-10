// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, Actor::HasMagicEffectWithKeyword_140949EB0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScriptVirtualMachine, Slot00, Slot01, TraceStack, BGSKeyword, MagicTarget, MagicTarget::Function5d1760, kNoKeywordMessage, magicTarget, unk00: STANDIN GUESS(low); callee at RVA 0x5d1760
#pragma once

#include <cstddef>
#include <cstdint>

class BGSKeyword;

class MagicTarget
{
public:
    bool Function5d1760(BGSKeyword* a_keyword, bool a_flag);
};

class BSScriptVirtualMachine
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void TraceStack(const char* a_message, std::uint32_t a_stackID, std::int32_t a_severity);
};

class Actor
{
public:
    static bool HasMagicEffectWithKeyword_140949EB0(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, BGSKeyword* a_keyword);  // compared: 0x9ff920

    static const char kNoKeywordMessage[];

    std::uint64_t unk00[0x14];
    MagicTarget magicTarget;  // 0xa0
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "magicTarget");
