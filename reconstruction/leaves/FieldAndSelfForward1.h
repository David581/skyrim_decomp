// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_8dbda0, Target_8db820, Target_8db850, Target_8db980, Target_8dc250, Self_Faf1_48, unk_0, field_48, Self_Faf1_58, field_58, Self_Faf1_59, field_59, Self_Faf1_61, field_61, Self_Faf1_69, field_69, Self_Faf1_78, field_78, Self_Faf1_81, field_81, Self_Faf1_88, field_88, Self_Faf1_90, field_90, Self_Faf1_91, field_91, Self_Faf1_99, field_99, Self_Faf1_d8, field_d8, FieldAndSelfForward1, Op85e8a0, Op88c5b0, Op890820, Op8940b0, Op894c50, Op8a4490, Op8a4cf0, Op8bfc80, Op8c0480, Op8cc7a0, Op8cd070, Op8d5710, Op8ea580, Op8ea720, Op8ea950, Op8eab30, Op8ead20, Op8eaf90, Op8eb1c0, Op8eb410, Op8eb630, Op8eb7d0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void Target_8dbda0(void* field, void* self);
void Target_8db820(void* field, void* self);
void Target_8db850(void* field, void* self);
void Target_8db980(void* field, void* self);
void Target_8dc250(void* field, void* self);

struct Self_Faf1_48 {
    std::uint8_t unk_0[0x48];
    std::uint8_t field_48;
};
struct Self_Faf1_58 {
    std::uint8_t unk_0[0x58];
    std::uint8_t field_58;
};
struct Self_Faf1_59 {
    std::uint8_t unk_0[0x59];
    std::uint8_t field_59;
};
struct Self_Faf1_61 {
    std::uint8_t unk_0[0x61];
    std::uint8_t field_61;
};
struct Self_Faf1_69 {
    std::uint8_t unk_0[0x69];
    std::uint8_t field_69;
};
struct Self_Faf1_78 {
    std::uint8_t unk_0[0x78];
    std::uint8_t field_78;
};
struct Self_Faf1_81 {
    std::uint8_t unk_0[0x81];
    std::uint8_t field_81;
};
struct Self_Faf1_88 {
    std::uint8_t unk_0[0x88];
    std::uint8_t field_88;
};
struct Self_Faf1_90 {
    std::uint8_t unk_0[0x90];
    std::uint8_t field_90;
};
struct Self_Faf1_91 {
    std::uint8_t unk_0[0x91];
    std::uint8_t field_91;
};
struct Self_Faf1_99 {
    std::uint8_t unk_0[0x99];
    std::uint8_t field_99;
};
struct Self_Faf1_d8 {
    std::uint8_t unk_0[0xd8];
    std::uint8_t field_d8;
};

struct FieldAndSelfForward1 {
    static void Op85e8a0(Self_Faf1_88* self);
    static void Op88c5b0(Self_Faf1_61* self);
    static void Op890820(Self_Faf1_99* self);
    static void Op8940b0(Self_Faf1_78* self);
    static void Op894c50(Self_Faf1_d8* self);
    static void Op8a4490(Self_Faf1_69* self);
    static void Op8a4cf0(Self_Faf1_59* self);
    static void Op8bfc80(Self_Faf1_69* self);
    static void Op8c0480(Self_Faf1_90* self);
    static void Op8cc7a0(Self_Faf1_81* self);
    static void Op8cd070(Self_Faf1_91* self);
    static void Op8d5710(Self_Faf1_59* self);
    static void Op8ea580(Self_Faf1_48* self);
    static void Op8ea720(Self_Faf1_48* self);
    static void Op8ea950(Self_Faf1_48* self);
    static void Op8eab30(Self_Faf1_48* self);
    static void Op8ead20(Self_Faf1_48* self);
    static void Op8eaf90(Self_Faf1_48* self);
    static void Op8eb1c0(Self_Faf1_58* self);
    static void Op8eb410(Self_Faf1_58* self);
    static void Op8eb630(Self_Faf1_48* self);
    static void Op8eb7d0(Self_Faf1_48* self);
};
