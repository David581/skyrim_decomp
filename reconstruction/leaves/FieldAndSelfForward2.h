// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_8db850, Target_8db820, Self_Faf2_48, unk_0, field_48, Self_Faf2_50, field_50, Self_Faf2_58, field_58, FieldAndSelfForward2, Op8eb970, Op8ebcb0, Op8ebfd0, Op8ec300: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void Target_8db850(void* field, void* self);
void Target_8db820(void* field, void* self);

struct Self_Faf2_48 {
    std::uint8_t unk_0[0x48];
    std::uint8_t field_48;
};
struct Self_Faf2_50 {
    std::uint8_t unk_0[0x50];
    std::uint8_t field_50;
};
struct Self_Faf2_58 {
    std::uint8_t unk_0[0x58];
    std::uint8_t field_58;
};

struct FieldAndSelfForward2 {
    static void Op8eb970(Self_Faf2_50* self);
    static void Op8ebcb0(Self_Faf2_50* self);
    static void Op8ebfd0(Self_Faf2_58* self);
    static void Op8ec300(Self_Faf2_48* self);
};
