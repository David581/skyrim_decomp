// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The shape follows the merged unmapped/support/FreeFunction_5f4380.h, which makes another kind of request.
// SPDX-License-Identifier: CC0-1.0
// Function5f4170, Function5fcf60, OnError_5f6f50, Requester5f4170, RequestQueue5f4170, Request5f4170, Add, PlatformMethod5f4170, a_code, a_value, a_method, a_name, a_requestId, a_first: GUESS(low)
// kUnavailable, kNotStarted, kNoRequest, unk00, unk08, unk18, first, lock, count, requests: GUESS(low)
// SysUtil_5f4380, Platform_5f4380, AuthCallback_5f4380, g_platform_31e0138, GetSysUtil_1598ef0, OnResult_5f9ea0: from FreeFunction_5f4380.h, labelled there
// BSCriticalSection, BSAutoLock: from bscore/BSCriticalSection_5eec80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "FreeFunction_5f4380.h"

// A request that waits for its answer; only the member written here is named.
struct Request5f4170
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(offsetof(Request5f4170, unk18) == 0x18, "Request5f4170::unk18 offset");

// Makes a request and puts it at the end of the list.
Request5f4170* Function5fcf60(std::uint32_t a_code, const char* a_name, std::int64_t a_requestId, Request5f4170** a_first);  // callee at 0x5fcf60

// The requests that wait for an answer.
class RequestQueue5f4170
{
public:
    // Adds a request while the list is locked.
    Request5f4170* Add(std::uint32_t a_code, const char* a_name, std::int64_t a_requestId)
    {
        BSAutoLock<BSCriticalSection> guard(lock);
        Request5f4170* const request = Function5fcf60(a_code, a_name, a_requestId, &first);
        ++count;
        return request;
    }

    Request5f4170*    first;  // 00
    std::uint64_t     unk08;  // 08
    BSCriticalSection lock;   // 10
    std::uint32_t     count;  // 38
};
static_assert(offsetof(RequestQueue5f4170, lock) == 0x10, "RequestQueue5f4170::lock offset");
static_assert(offsetof(RequestQueue5f4170, count) == 0x38, "RequestQueue5f4170::count offset");

// The function of the online services that starts a request from a number.
using PlatformMethod5f4170 = std::int64_t (Platform_5f4380::*)(std::uint32_t, AuthCallback_5f4380);

class Requester5f4170
{
public:
    // The results reported here without asking the online services; the names of the enumerators are not known.
    static constexpr std::uint32_t kNotStarted = 2;
    static constexpr std::uint32_t kUnavailable = 0x30;
    // The number that stands for no request.
    static constexpr std::int64_t kNoRequest = -1;

    std::int64_t Function5f4170(std::uint32_t a_code, std::uint32_t a_value, PlatformMethod5f4170 a_method, const char* a_name);  // compared: 0x5f4170

    // Reports the result of a request that is known only by its number and its name.
    void OnError_5f6f50(std::uint32_t a_code, const char* a_name, std::uint32_t a_result);  // callee at 0x5f6f50

    std::uint64_t      unk00;     // 00
    RequestQueue5f4170 requests;  // 08
};
static_assert(offsetof(Requester5f4170, requests) == 0x08, "Requester5f4170::requests offset");
