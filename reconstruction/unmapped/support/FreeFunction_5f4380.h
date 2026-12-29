// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5f4380, SysUtil_5f4380, Manager_5f4380, String_5f4380, RequestData_5f4380, BaseA_5f4380, BaseB_5f4380, Platform_5f4380, AuthCallback_5f4380, PlatformMethod_5f4380, GetSysUtil_1598ef0, OnError_5f6f50, Register_5f72e0, OnResult_5f9ea0, g_platform_31e0138, g_emptyStr_1b58020: GUESS(low)
// Read125ad40, IsValid125b1d0, Report1255450, a_data, a_number, a_text, a_callback: GUESS(low); called by 0x5f5350
// Report1256730, Report1254ab0: GUESS(low); called by 0x5f4ee0
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const char g_emptyStr_1b58020[];

struct SysUtil_5f4380
{
    std::uint8_t unk000[0x11F];  // 000
    std::uint8_t flag11F;        // 11F
};
static_assert(offsetof(SysUtil_5f4380, flag11F) == 0x11F, "SysUtil_5f4380::flag11F offset");

struct Manager_5f4380
{
    std::uint64_t unk00;  // 00
    std::uint64_t sub08;  // 08
};
static_assert(offsetof(Manager_5f4380, sub08) == 0x08, "Manager_5f4380::sub08 offset");

struct String_5f4380
{
    String_5f4380(const String_5f4380& a_other) : data00(nullptr), size08(0u), capacity0A(0u)
    {
        Set(a_other.data00 ? a_other.data00 : g_emptyStr_1b58020, 0u);
    }

    ~String_5f4380();

    void Set(const char* a_text, std::uint16_t a_hint);

    const char*   data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(String_5f4380) == 0x10, "String_5f4380 size");

struct RequestData_5f4380
{
    RequestData_5f4380();  // callee at 0x125ac80, declared only
    explicit RequestData_5f4380(const void* a_input);
    RequestData_5f4380(const RequestData_5f4380& a_other) :
        field00(a_other.field00),
        field04(a_other.field04),
        str08(a_other.str08),
        str18(a_other.str18)
    {
    }
    ~RequestData_5f4380();

    void Read125ad40(const void* a_input);              // callee at 0x125ad40, declared only
    static bool IsValid125b1d0(RequestData_5f4380 a_data);  // callee at 0x125b1d0, declared only

    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    String_5f4380 str08;    // 08
    String_5f4380 str18;    // 18
};
static_assert(offsetof(RequestData_5f4380, str08) == 0x08, "RequestData_5f4380::str08 offset");
static_assert(offsetof(RequestData_5f4380, str18) == 0x18, "RequestData_5f4380::str18 offset");
static_assert(sizeof(RequestData_5f4380) == 0x28, "RequestData_5f4380 size");

using AuthCallback_5f4380 = std::function<void(int, std::uint64_t)>;

struct BaseA_5f4380
{
    std::uint64_t unk00;  // 00
};

struct BaseB_5f4380
{
    std::uint64_t unk00;  // 00
};

struct Platform_5f4380 : BaseA_5f4380, BaseB_5f4380
{
    // Reports a piece of content.
    std::int64_t Report1255450(RequestData_5f4380 a_data, std::uint32_t a_number, const char* a_text, AuthCallback_5f4380 a_callback);  // callee at 0x1255450, declared only
    std::int64_t Report1256730(RequestData_5f4380 a_data, AuthCallback_5f4380 a_callback);  // callee at 0x1256730, declared only
    std::int64_t Report1254ab0(RequestData_5f4380 a_data, AuthCallback_5f4380 a_callback);  // callee at 0x1254ab0, declared only
};

using PlatformMethod_5f4380 = std::int64_t (Platform_5f4380::*)(RequestData_5f4380, AuthCallback_5f4380);
static_assert(sizeof(PlatformMethod_5f4380) == 0x10, "PlatformMethod_5f4380 size");

extern Platform_5f4380* g_platform_31e0138;

SysUtil_5f4380* GetSysUtil_1598ef0();
void OnError_5f6f50(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, std::uint32_t a_errCode);
void Register_5f72e0(void* a_sub, std::uint32_t a_code, const void* a_input, std::int64_t a_handle, const void* a_extra);
void OnResult_5f9ea0(int a_result, std::uint64_t a_requestId);

std::int64_t Function5f4380(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, PlatformMethod_5f4380 a_method);
