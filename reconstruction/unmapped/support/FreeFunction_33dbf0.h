// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsEnteringInteractionQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorInteraction: STANDIN GUESS(low)
// Function679300: GUESS(low)
// unk00, unk1B, formType, stateBits: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct ActorInteraction {
    std::uint8_t  unk00[0x1A];
    std::uint8_t  formType;
    std::uint8_t  unk1B[0xAD];
    std::uint32_t stateBits;
};
static_assert(offsetof(ActorInteraction, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(ActorInteraction, stateBits) == 0xC8, "stateBits sits at 0xC8");

// Unnamed predicate called on the actor before its state is read.
bool Function679300(ActorInteraction* actor);  // 0x679300

// Writes 1.0 to result when the actor is in an entering interaction state.
bool IsEnteringInteractionQuick(ActorInteraction* ref, void* param1, void* param2, double* result);  // compared: 0x33dbf0
