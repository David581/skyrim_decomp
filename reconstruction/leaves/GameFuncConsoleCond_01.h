// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// GameFuncConsoleCond_01: GUESS(low) STANDIN; standin GameFunc console/condition shard
// ConsoleLog, PlayerState, VATSState, LocationForm, RefFlags10, BaseFlags38, VObj, RefBase40, ActorRef: GUESS(low) STANDIN; partial stand-in helper layouts
// ProcessLists, MenuManager, GetAmountSoldStolen, GetVATSMode, GetPlayerTeammateCount, GetActorsInHigh, IsCommandedActor, GetLocationCleared, IsRecoiling, ToggleMenus, ToggleLowProcess, ToggleMiddleLowProcess, ToggleMiddleHighProcess, ToggleAiSchedules: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; known names with partial stand-in layouts
#pragma once

#include <cstdint>

struct GameFuncConsoleCond_01 {};

namespace GameFuncConsoleCond_01_ns {

struct ConsoleLog { void Print(const char* fmt, ...); };
extern ConsoleLog* g_consoleLog;
extern __declspec(thread) bool t_consoleMode;
extern const char g_strOn[];
extern const char g_strOff[];

struct PlayerState {
    std::uint8_t unk_0[0x8E8];
    float field_8e8;
    float field_8ec;
    std::uint8_t unk_8f0[0x2C];
    std::int32_t amountSoldStolen;
    std::uint8_t unk_920[0xF8];
    std::uint32_t teammateCount;
    std::uint8_t unk_a1c[0x1CD];
    std::uint8_t flags_be9;
};
struct VATSState { std::uint8_t unk_0[0x20]; std::int32_t mode; };
struct ProcessLists {
    std::uint8_t unk_0[0x9];
    std::uint8_t runLow;
    std::uint8_t runMidHigh;
    std::uint8_t runMidLow;
    std::uint8_t runAiSchedules;
    std::uint8_t unk_d[0x3];
    std::int32_t actorsInHigh;
};
struct MenuManager { std::uint8_t unk_0[0x1C0]; std::uint8_t showMenus; };
struct LocationForm { std::uint8_t unk_0[0xEC]; std::uint8_t cleared; };
struct RefFlags10 { std::uint8_t unk_0[0x10]; std::uint32_t lo : 23; std::uint32_t bit23 : 1; std::uint32_t hi : 8; };
struct BaseFlags38 { std::uint8_t unk_0[0x38]; std::uint32_t lo : 5; std::uint32_t bit5 : 1; std::uint32_t hi : 26; };
struct VObj { void** vtbl; };
struct RefBase40 { std::uint8_t unk_0[0x40]; void* baseForm; };
struct ActorRef {
    std::uint8_t unk_0[0x1A];
    std::uint8_t formType;
    std::uint8_t unk_1b[0x25];
    BaseFlags38* baseForm;
    std::uint8_t unk_48[0x84];
    std::uint32_t actorFlags_cc;
    std::uint8_t unk_d0[0x136];
    std::uint8_t actorFlags_206;
};

extern const char g_fmt_333260[];
bool Func_333260(void*, void*, void*, double* result);
extern const char g_fmt_333830[];
bool Func_333830(void*, void*, void*, double* result);
extern const char g_fmt_3354d0[];
bool Func_3354d0(void*, void*, void*, double* result);
extern const char g_fmt_3385e0[];
bool Func_3385e0(void*, void*, void*, double* result);
extern const char g_fmt_338640[];
bool Func_338640(void*, void*, void*, double* result);
extern const char g_fmt_3386a0[];
bool Func_3386a0(void*, void*, void*, double* result);
extern const char g_fmt_330210[];
bool Func_330210(RefBase40* ref, void*, void*, double* result);
extern const char g_fmt_330840[];
bool Func_330840(VObj* ref, void*, void*, double* result);
extern const char g_fmt_333f90[];
bool Func_333f90(VObj* ref, void*, void*, double* result);
extern const char g_fmt_369110[];
extern PlayerState* g_ptr_3230778;
bool Func_369110(void*, void*, void*, void*, void*, void*, double& result, std::uint32_t&);
extern const char g_fmt_369180[];
bool Func_369180(void*, void*, void*, void*, void*, void*, double& result, std::uint32_t&);
extern const char g_fmt_336830[];
bool GetAmountSoldStolen(void*, void*, void*, double* result);
extern const char g_fmt_336e50[];
extern VATSState* g_ptr_31a5720;
bool GetVATSMode(void*, void*, void*, double* result);
extern const char g_fmt_339fa0[];
extern ProcessLists* g_ptr_219e570;
bool GetActorsInHigh(void*, void*, void*, double* result);
extern const char g_fmt_339600[];
bool GetPlayerTeammateCount(void*, void*, void*, double* result);
extern const char g_fmt_336360[];
bool Func_336360(void*, void*, void*, double* result);
extern const char g_fmt_339f30[];
extern std::uint8_t g_byte_20b6a18;
bool Func_339f30(void*, void*, void*, double* result);
extern const char g_fmt_33bd30[];
bool GetLocationCleared(void*, LocationForm* arg, void*, double* result);
extern const char g_fmt_33a110[];
bool IsCommandedActor(ActorRef* ref, void*, void*, double* result);
extern const char g_fmt_33f790[];
bool IsRecoiling(ActorRef* ref, void*, void*, double* result);
extern const char g_fmt_36e5d0[];
extern MenuManager* g_ptr_219e5c0;
bool ToggleMenus();
extern const char g_fmt_370e00[];
bool ToggleLowProcess();
extern const char g_fmt_370e70[];
bool ToggleMiddleLowProcess();
extern const char g_fmt_370ee0[];
bool ToggleMiddleHighProcess();
extern const char g_fmt_370f50[];
bool ToggleAiSchedules();
extern const char g_fmt_372bb0[];
extern std::uint8_t g_byte_20b3ef8;
extern const char g_s1_372bb0[];
extern const char g_s2_372bb0[];
bool Func_372bb0();
extern const char g_fmt_3777d0[];
extern std::uint8_t g_byte_2079f48;
extern const char g_s1_3777d0[];
extern const char g_s2_3777d0[];
bool Func_3777d0();
} // namespace GameFuncConsoleCond_01_ns
