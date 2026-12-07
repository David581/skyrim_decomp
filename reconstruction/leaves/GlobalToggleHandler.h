// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Log_90f1b0, g_ctx_31dfb70, Str_1840898, Str_184089c, Str_1843138, Str_1843150, Str_1843178, Str_1843190, Str_18431b0, Str_18431c8, Str_18431e0, Str_18431f8, Str_1843220, Str_1843238, Str_18441d8, ToggleSub_8, unk00, flag, ToggleSub_10, ToggleSub_18_3c, flag18, unk19, flag3c, ToggleSub_20, ToggleSub_50, ToggleMgr_33d40a0, sub1c0, sub1c8, sub1d0, sub1d8, sub1e0, sub1e8, sub1f0, sub1f8, sub200, sub208, g_mgr_33d40a0, GlobalToggleHandler, Op37d9d0, Op37da30, Op37da90, Op37daf0, Op37db50, Op37dbb0, Op37dc10, Op37dc70, Op37dcd0, Op37dd30, Op380980: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void Log_90f1b0(void* ctx, const char* fmt, const char* arg);
extern void* g_ctx_31dfb70;
extern const char Str_1840898[];
extern const char Str_184089c[];
extern const char Str_1843138[];
extern const char Str_1843150[];
extern const char Str_1843178[];
extern const char Str_1843190[];
extern const char Str_18431b0[];
extern const char Str_18431c8[];
extern const char Str_18431e0[];
extern const char Str_18431f8[];
extern const char Str_1843220[];
extern const char Str_1843238[];
extern const char Str_18441d8[];

struct ToggleSub_8 {
    std::uint8_t unk00[0x8];
    bool flag;
};
struct ToggleSub_10 {
    std::uint8_t unk00[0x10];
    bool flag;
};
struct ToggleSub_18_3c {
    std::uint8_t unk00[0x18];
    bool flag18;
    std::uint8_t unk19[0x23];
    bool flag3c;
};
struct ToggleSub_20 {
    std::uint8_t unk00[0x20];
    bool flag;
};
struct ToggleSub_50 {
    std::uint8_t unk00[0x50];
    bool flag;
};

struct ToggleMgr_33d40a0 {
    std::uint8_t unk00[0x1c0];
    ToggleSub_10* sub1c0;
    ToggleSub_50* sub1c8;
    ToggleSub_20* sub1d0;
    ToggleSub_10* sub1d8;
    ToggleSub_10* sub1e0;
    ToggleSub_8* sub1e8;
    ToggleSub_18_3c* sub1f0;
    ToggleSub_8* sub1f8;
    ToggleSub_8* sub200;
    ToggleSub_8* sub208;
};
extern ToggleMgr_33d40a0* g_mgr_33d40a0;

struct GlobalToggleHandler {
    static bool Op37d9d0();
    static bool Op37da30();
    static bool Op37da90();
    static bool Op37daf0();
    static bool Op37db50();
    static bool Op37dbb0();
    static bool Op37dc10();
    static bool Op37dc70();
    static bool Op37dcd0();
    static bool Op37dd30();
    static bool Op380980();
};
