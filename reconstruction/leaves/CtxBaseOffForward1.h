// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Ctx1_120, base, unk_0, off, Target_55e200, Target_870fc0, Target_870530, Target_870380, Target_872310, Target_8720c0, Target_8bc220, Target_86f8c0, Target_870dd0, Target_870ce0, Target_88d270, Target_88d680, Target_87e6b0, Target_880320, Target_882fb0, Target_885810, Target_8850a0, Target_883e30, Target_884660, Target_8980d0, Target_897870, Target_898650, Target_8bb240, Target_8bb510, Target_8a05f0, Target_8a0ec0, Target_8ac9f0, Target_8aae50, Target_8aa1f0, Target_8ab630, Target_8ac0e0, Target_8b5a10, Target_8bbb40, Target_8c48e0, Target_8c7060, CtxBaseOffForward1, Op55fe50, Op55fe60, Op874ef0, Op8752d0, Op878d70, Op87a220, Op87a380, Op87a390, Op87c660, Op87c760, Op87d9b0, Op87d9c0, Op87d9d0, Op87da10, Op87da50, Op87f8b0, Op882000, Op88c7b0, Op88c7c0, Op88c7d0, Op88c880, Op88c890, Op88c8a0, Op89e7f0, Op89e800, Op89e8b0, Op89e8c0, Op8a90d0, Op8a9290, Op8a92d0, Op8b28b0, Op8b28c0, Op8b28d0, Op8b28e0, Op8b28f0, Op8b2a90, Op8b7850, Op8c2790, Op8c6460, Op8d08b0: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

struct Ctx1_120 {
    std::uint8_t* base;
    std::uint8_t unk_0[0x118];
    std::uint32_t off;
};

void Target_55e200(void* p);
void Target_870fc0(void* p);
void Target_870530(void* p);
void Target_870380(void* p);
void Target_872310(void* p);
void Target_8720c0(void* p);
void Target_8bc220(void* p);
void Target_86f8c0(void* p);
void Target_870dd0(void* p);
void Target_870ce0(void* p);
void Target_88d270(void* p);
void Target_88d680(void* p);
void Target_87e6b0(void* p);
void Target_880320(void* p);
void Target_882fb0(void* p);
void Target_885810(void* p);
void Target_8850a0(void* p);
void Target_883e30(void* p);
void Target_884660(void* p);
void Target_8980d0(void* p);
void Target_897870(void* p);
void Target_898650(void* p);
void Target_8bb240(void* p);
void Target_8bb510(void* p);
void Target_8a05f0(void* p);
void Target_8a0ec0(void* p);
void Target_8ac9f0(void* p);
void Target_8aae50(void* p);
void Target_8aa1f0(void* p);
void Target_8ab630(void* p);
void Target_8ac0e0(void* p);
void Target_8b5a10(void* p);
void Target_8bbb40(void* p);
void Target_8c48e0(void* p);
void Target_8c7060(void* p);

struct CtxBaseOffForward1 {
    static void Op55fe50(void* unused, Ctx1_120* ctx);
    static void Op55fe60(void* unused, Ctx1_120* ctx);
    static void Op874ef0(void* unused, Ctx1_120* ctx);
    static void Op8752d0(void* unused, Ctx1_120* ctx);
    static void Op878d70(void* unused, Ctx1_120* ctx);
    static void Op87a220(void* unused, Ctx1_120* ctx);
    static void Op87a380(void* unused, Ctx1_120* ctx);
    static void Op87a390(void* unused, Ctx1_120* ctx);
    static void Op87c660(void* unused, Ctx1_120* ctx);
    static void Op87c760(void* unused, Ctx1_120* ctx);
    static void Op87d9b0(void* unused, Ctx1_120* ctx);
    static void Op87d9c0(void* unused, Ctx1_120* ctx);
    static void Op87d9d0(void* unused, Ctx1_120* ctx);
    static void Op87da10(void* unused, Ctx1_120* ctx);
    static void Op87da50(void* unused, Ctx1_120* ctx);
    static void Op87f8b0(void* unused, Ctx1_120* ctx);
    static void Op882000(void* unused, Ctx1_120* ctx);
    static void Op88c7b0(void* unused, Ctx1_120* ctx);
    static void Op88c7c0(void* unused, Ctx1_120* ctx);
    static void Op88c7d0(void* unused, Ctx1_120* ctx);
    static void Op88c880(void* unused, Ctx1_120* ctx);
    static void Op88c890(void* unused, Ctx1_120* ctx);
    static void Op88c8a0(void* unused, Ctx1_120* ctx);
    static void Op89e7f0(void* unused, Ctx1_120* ctx);
    static void Op89e800(void* unused, Ctx1_120* ctx);
    static void Op89e8b0(void* unused, Ctx1_120* ctx);
    static void Op89e8c0(void* unused, Ctx1_120* ctx);
    static void Op8a90d0(void* unused, Ctx1_120* ctx);
    static void Op8a9290(void* unused, Ctx1_120* ctx);
    static void Op8a92d0(void* unused, Ctx1_120* ctx);
    static void Op8b28b0(void* unused, Ctx1_120* ctx);
    static void Op8b28c0(void* unused, Ctx1_120* ctx);
    static void Op8b28d0(void* unused, Ctx1_120* ctx);
    static void Op8b28e0(void* unused, Ctx1_120* ctx);
    static void Op8b28f0(void* unused, Ctx1_120* ctx);
    static void Op8b2a90(void* unused, Ctx1_120* ctx);
    static void Op8b7850(void* unused, Ctx1_120* ctx);
    static void Op8c2790(void* unused, Ctx1_120* ctx);
    static void Op8c6460(void* unused, Ctx1_120* ctx);
    static void Op8d08b0(void* unused, Ctx1_120* ctx);
};
