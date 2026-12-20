// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330ad0, Actor330ad0, ActorValueOwner: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330ad0::formType: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::Slot00, ActorValueOwner::Slot01, ActorValueOwner::Slot02, ActorValueOwner::Slot03, Actor330ad0::avOwner, Function4430e0, g_fmt1836e90, unk00, unk1B, unkA0: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Ref330ad0 {
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0x85];
};
static_assert(offsetof(Ref330ad0, formType) == 0x1A, "formType sits at 0x1A");

struct ActorValueOwner {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    // Returns the base value of an actor value (slot 3).
    virtual float Slot03(std::uint32_t actorValue);
};

struct Actor330ad0 : public Ref330ad0 {
public:
    std::uint8_t    unkA0[0x18];
    ActorValueOwner avOwner;
};
static_assert(offsetof(Actor330ad0, avOwner) == 0xB8, "avOwner sits at 0xB8");

// Unnamed lookup returning the display name of an actor value.
const char* Function4430e0(std::uint32_t actorValue);  // 0x4430e0
// Console format string for the condition result.
extern const char g_fmt1836e90[];  // 0x1836e90

// Reports the base value of an actor value.
bool GetBaseActorValue(Ref330ad0* ref, std::int64_t actorValue, void* param2, double* result);  // compared: 0x330ad0
