// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ActorValueOwner::GetActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_6c4cb0, ActorValueInfo_6c4cb0, ActorValueList_6c4cb0, CachedValues_6c4cb0, AIProcess_6c4cb0, Modifiers_6c4cb0, ActorValueStorage_6c4cb0, ScopedCtx_147420, g_actorValueList, g_tlsMemCtx, TestBit, Slot00, Slot01, Slot02, GetBaseActorValue, GetModifiers, GetTotal, GetCachedActorValue, SetCachedActorValue, actorValues, flags, cachedValues, currentProcess, avStorage, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, prev: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    // Saves the current per-thread memory context tag and sets a new tag.
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    // Restores the saved per-thread memory context tag.
    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

// Tests whether the specified bit index is set in a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct ActorValueInfo_6c4cb0
{
    std::uint8_t  unk00[96];  // 00
    std::uint32_t flags;        // 60
};
static_assert(offsetof(ActorValueInfo_6c4cb0, flags) == 0x60, "ActorValueInfo_6c4cb0::flags offset");

struct ActorValueList_6c4cb0
{
    std::uint8_t           unk00[8];      // 00
    ActorValueInfo_6c4cb0* actorValues[1];  // 08
};
static_assert(offsetof(ActorValueList_6c4cb0, actorValues) == 0x08, "ActorValueList_6c4cb0::actorValues offset");

extern ActorValueList_6c4cb0* g_actorValueList;

struct CachedValues_6c4cb0
{
    bool GetCachedActorValue(std::int32_t a_av, float* a_out);  // callee at 0x738cd0
    void SetCachedActorValue(std::int32_t a_av, float a_val);   // callee at 0x738d00
};

struct AIProcess_6c4cb0
{
    // Returns the cached actor value table for this process.
    CachedValues_6c4cb0* GetCachedValues() const
    {
        return cachedValues;
    }

    std::uint8_t         unk00[80];   // 00
    CachedValues_6c4cb0* cachedValues;  // 50
};
static_assert(offsetof(AIProcess_6c4cb0, cachedValues) == 0x50, "AIProcess_6c4cb0::cachedValues offset");

struct Modifiers_6c4cb0
{
    float GetTotal() const;  // callee at 0x6e29f0

    float unk00[3];  // 00
};
static_assert(sizeof(Modifiers_6c4cb0) == 0xC, "Modifiers_6c4cb0 size");

struct ActorValueStorage_6c4cb0
{
    Modifiers_6c4cb0* GetModifiers(std::int32_t a_av);  // callee at 0x6e3500

    std::uint8_t unk00[40];  // 00
};
static_assert(sizeof(ActorValueStorage_6c4cb0) == 0x28, "ActorValueStorage_6c4cb0 size");

class Actor_6c4cb0
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual float GetBaseActorValue(std::int32_t a_av);  // 03

    float GetActorValue(std::int32_t a_av);  // compared: 0x6c4cb0

    std::uint8_t             unk08[56];          // 008
    AIProcess_6c4cb0*        currentProcess;       // 040
    std::uint8_t             unk48[264];         // 048
    ActorValueStorage_6c4cb0 avStorage;            // 150
    Modifiers_6c4cb0         healthModifiers;      // 178
    Modifiers_6c4cb0         magickaModifiers;     // 184
    Modifiers_6c4cb0         staminaModifiers;     // 190
    Modifiers_6c4cb0         voicePointsModifiers; // 19C
};
static_assert(offsetof(Actor_6c4cb0, currentProcess) == 0x40, "Actor_6c4cb0::currentProcess offset");
static_assert(offsetof(Actor_6c4cb0, avStorage) == 0x150, "Actor_6c4cb0::avStorage offset");
static_assert(offsetof(Actor_6c4cb0, healthModifiers) == 0x178, "Actor_6c4cb0::healthModifiers offset");
static_assert(offsetof(Actor_6c4cb0, magickaModifiers) == 0x184, "Actor_6c4cb0::magickaModifiers offset");
static_assert(offsetof(Actor_6c4cb0, staminaModifiers) == 0x190, "Actor_6c4cb0::staminaModifiers offset");
static_assert(offsetof(Actor_6c4cb0, voicePointsModifiers) == 0x19C, "Actor_6c4cb0::voicePointsModifiers offset");
