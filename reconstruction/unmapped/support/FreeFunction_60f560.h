// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32SystemUtility: CRASHLOGGER_PDB(59818@2026.10.24)
// RequestItem60f560, LoginState60f560, LoginCallback60f560, LoginRequest60f560, LoginQueue60f560, LoginResult60f560, kNotAvailable, kSuccess, callback, item, Append, Construct, a_callback, a_item, a_request, a_index, a_count, a_source: GUESS(low)
// g_loginDone3220b1c, g_loginStarted3220b1d, g_queueLock3220b20, g_loginQueue3220b48, unk<offset>: GUESS(low)
// Function60f560, Function60fa80, Function1598ef0, Function15993d0, Function1599430: GUESS(low); known by their addresses only
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>

#include "bscore/BSCriticalSection_5eec80.h"
#include "bscore/BSTArray_3c39c0.h"

struct RequestItem60f560;

// How a request ended; guess: the two values that this function hands out.
enum class LoginResult60f560 : std::uint32_t
{
    kSuccess = 0,
    kNotAvailable = 0x30
};

using LoginCallback60f560 = std::function<void(RequestItem60f560*, LoginResult60f560)>;

// A request that waits for its answer.
struct LoginRequest60f560
{
    LoginRequest60f560(LoginCallback60f560 a_callback, RequestItem60f560* a_item) : callback(a_callback), item(a_item) {}

    LoginCallback60f560 callback;  // 00
    RequestItem60f560*  item;      // 40
};
static_assert(sizeof(LoginRequest60f560) == 0x48, "LoginRequest60f560 size");

// The requests that wait.
class LoginQueue60f560 : public BSTArray<LoginRequest60f560>
{
public:
    // Appends a copy of a request.
    // NOTE: original does not check that there was room.
    void Append(const LoginRequest60f560& a_request)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(LoginRequest60f560));
        Construct(index, 1, a_request);
    }

private:
    // Makes copies of a request in a run of empty places.
    void Construct(std::uint32_t a_index, std::uint32_t a_count, const LoginRequest60f560& a_source)
    {
        LoginRequest60f560* place = QBuffer() + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (place) LoginRequest60f560(a_source);
            ++place;
        }
    }
};

// The services of the platform. Partial view.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* Function1598ef0();  // callee at 0x1598ef0

    bool Function15993d0();  // callee at 0x15993d0
    void Function1599430();  // callee at 0x1599430

    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    void (*unk100)();            // 100; guess: called when the login is over; its arguments are not known
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint32_t unk118;  // 118
    std::uint16_t unk11C;  // 11C
    std::uint8_t unk11E;  // 11E
    bool          unk11F;        // 11F; guess: the service can be used
};
static_assert(offsetof(BSWin32SystemUtility, unk100) == 0x100, "BSWin32SystemUtility::unk100 offset");
static_assert(offsetof(BSWin32SystemUtility, unk11F) == 0x11F, "BSWin32SystemUtility::unk11F offset");

void Function60fa80();  // function at 0x60fa80

extern bool              g_loginDone3220b1c;     // data at 0x3220b1c
extern bool              g_loginStarted3220b1d;  // data at 0x3220b1d
extern BSCriticalSection g_queueLock3220b20;     // data at 0x3220b20
extern LoginQueue60f560  g_loginQueue3220b48;    // data at 0x3220b48

void Function60f560(LoginCallback60f560 a_callback, RequestItem60f560* a_item);  // compared: 0x60f560
