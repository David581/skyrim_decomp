// Source exposure: binary-analysis
// GameFuncConsoleCond_01: GUESS(low); standin GameFunc console/condition shard
#pragma once

#include <cstdint>

struct GameFuncConsoleCond_01 {};

namespace GameFuncConsoleCond_01_ns {

struct ConsoleLog { void Print(const char* fmt, ...); };
extern ConsoleLog* g_consoleLog;
extern __declspec(thread) bool t_consoleMode;
extern const char g_strOn[];
extern const char g_strOff[];

struct RawObj { std::uint8_t data[0xC00]; };
struct RefFlags10 { std::uint8_t pad[0x10]; std::uint32_t lo : 23; std::uint32_t bit23 : 1; std::uint32_t hi : 8; };
struct BaseFlags38 { std::uint8_t pad[0x38]; std::uint32_t lo : 5; std::uint32_t bit5 : 1; std::uint32_t hi : 26; };
struct VObj { void** vtbl; };
struct RefBase40 { std::uint8_t pad[0x40]; void* baseForm; };
struct ActorRef {
    std::uint8_t pad0[0x1A];
    std::uint8_t formType;
    std::uint8_t pad1B[0x25];
    BaseFlags38* baseForm;
    std::uint8_t pad48[0x200];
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
extern RawObj* g_ptr_3230778;
bool Func_369110(void*, void*, void*, void*, void*, void*, double& result, std::uint32_t&);
extern const char g_fmt_369180[];
bool Func_369180(void*, void*, void*, void*, void*, void*, double& result, std::uint32_t&);
extern const char g_fmt_336830[];
bool Func_336830(void*, void*, void*, double* result);
extern const char g_fmt_336e50[];
extern RawObj* g_ptr_31a5720;
bool Func_336e50(void*, void*, void*, double* result);
extern const char g_fmt_339fa0[];
extern RawObj* g_ptr_219e570;
bool Func_339fa0(void*, void*, void*, double* result);
extern const char g_fmt_339600[];
bool Func_339600(void*, void*, void*, double* result);
extern const char g_fmt_336360[];
bool Func_336360(void*, void*, void*, double* result);
extern const char g_fmt_339f30[];
extern std::uint8_t g_byte_20b6a18;
bool Func_339f30(void*, void*, void*, double* result);
extern const char g_fmt_33bd30[];
bool Func_33bd30(void*, RawObj* arg, void*, double* result);
extern const char g_fmt_33a110[];
bool Func_33a110(ActorRef* ref, void*, void*, double* result);
extern const char g_fmt_33f790[];
bool Func_33f790(ActorRef* ref, void*, void*, double* result);
extern const char g_fmt_36e5d0[];
extern RawObj* g_ptr_219e5c0;
bool Func_36e5d0();
extern const char g_fmt_370e00[];
bool Func_370e00();
extern const char g_fmt_370e70[];
bool Func_370e70();
extern const char g_fmt_370ee0[];
bool Func_370ee0();
extern const char g_fmt_370f50[];
bool Func_370f50();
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
