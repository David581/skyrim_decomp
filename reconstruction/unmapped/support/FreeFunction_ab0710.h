// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionab0710: GUESS(low)
// TlsHandler, TlsData: GUESS(low) STANDIN; handler pointer at TLS slot offset 0x58
// g_tlsIndex: GUESS(low) STANDIN; TLS index global at 0x325a844
// TlsGetValue: GUESS(low); imported call at 0x17c8418
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);
extern "C" std::uint32_t g_tlsIndex;

class TlsHandler
{
public:
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual void Vfunc2();
    virtual void Vfunc3();
    virtual void Vfunc4();
    virtual void Vfunc5();
    virtual void Vfunc6();
    virtual void Vfunc7();
    virtual void Vfunc8();
    virtual std::uint32_t Vfunc9(std::uint64_t a_arg1, std::uint32_t a_arg2);
};

struct TlsData
{
    std::uint8_t unk00[0x58];  // 00 - 57, contents unknown
    TlsHandler* handler;     // 58
};

std::uint32_t Functionab0710(std::uint64_t a_arg1, std::uint32_t a_arg2);  // compared: 0xab0710
