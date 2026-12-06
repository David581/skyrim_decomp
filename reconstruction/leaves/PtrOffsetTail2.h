// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_11506c0, Target_1176670, Target_11ebbf0, Target_5ac640, Target_1262870, Self_Pot2_4, unk_0, field_4, Self_Pot2_d0, field_d0, Self_Pot2_1f8, field_1f8, Self_Pot2_210, field_210, Self_Pot2_240, field_240, Self_Pot2_460, field_460, PtrOffsetTail2, Op1159270, Op11768d0, Op124b070, Op125dd10, Op125dee0, Op125df30: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void Target_11506c0(void* p);
void Target_1176670(void* p);
void Target_11ebbf0(void* p);
void Target_5ac640(void* p);
void Target_1262870(void* p);

struct Self_Pot2_4 {
    std::uint8_t unk_0[0x4];
    std::uint8_t field_4;
};
struct Self_Pot2_d0 {
    std::uint8_t unk_0[0xd0];
    std::uint8_t field_d0;
};
struct Self_Pot2_1f8 {
    std::uint8_t unk_0[0x1f8];
    std::uint8_t field_1f8;
};
struct Self_Pot2_210 {
    std::uint8_t unk_0[0x210];
    std::uint8_t field_210;
};
struct Self_Pot2_240 {
    std::uint8_t unk_0[0x240];
    std::uint8_t field_240;
};
struct Self_Pot2_460 {
    std::uint8_t unk_0[0x460];
    std::uint8_t field_460;
};

struct PtrOffsetTail2 {
    static void Op1159270(Self_Pot2_460* self);
    static void Op11768d0(Self_Pot2_d0* self);
    static void Op124b070(Self_Pot2_4* self);
    static void Op125dd10(Self_Pot2_1f8* self);
    static void Op125dee0(Self_Pot2_210* self);
    static void Op125df30(Self_Pot2_240* self);
};
