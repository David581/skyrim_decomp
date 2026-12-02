// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Actor, a_target, a_vm, a_stackID, a_effect, unk00, magicTarget: GUESS(low)
// Actor::HasMagicEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget, MagicTarget::HasMagicEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScriptVirtualMachine, Slot00, Slot01, TraceStack, EffectSetting, kNoEffectMessage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EffectSetting;

class MagicTarget
{
public:
    bool HasMagicEffect(EffectSetting* a_effect);  // 00
};

class BSScriptVirtualMachine
{
public:
    virtual void Slot00();                                                                          // 00
    virtual void Slot01();                                                                          // 08
    virtual void TraceStack(const char* a_message, std::uint32_t a_stackID, std::int32_t a_severity);  // 10
};

class Actor
{
public:
    static bool HasMagicEffect(BSScriptVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_target, EffectSetting* a_effect);

    static const char kNoEffectMessage[];  // the message text lives in the image; declared only

    std::uint64_t unk00[0x14];  // 00
    MagicTarget   magicTarget;  // A0
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "Actor::magicTarget offset");
