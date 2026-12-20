// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32VirtualKeyboardDevice: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32VirtualKeyboardDevice::Start: GUESS(medium)
// RequestTarget, RequestDevice, RequestParams, LogFailure, g_param1b58020, g_message1a3da58: GUESS(low)
// GetTarget, Slot00 to Slot13, SubmitRequest, field00, field08, field10, field18, field20: GUESS(low)
// unk00, field1D0, field1D8, field1E0, unk1E8, device, enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RequestDevice
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual bool SubmitRequest(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        const void*   a_param,
        std::uint32_t a_flags,
        void*         a_handle);  // 14
};

struct RequestTarget
{
    std::uint8_t   unk00[0x1D0];  // 00
    void*          field1D0;      // 1D0
    void*          field1D8;      // 1D8
    void*          field1E0;      // 1E0
    std::uint8_t   unk1E8[0x18];  // 1E8
    RequestDevice* device;        // 200
    bool           enabled;       // 208
};
static_assert(offsetof(RequestTarget, field1D0) == 0x1D0, "RequestTarget::field1D0 offset");
static_assert(offsetof(RequestTarget, device) == 0x200, "RequestTarget::device offset");
static_assert(offsetof(RequestTarget, enabled) == 0x208, "RequestTarget::enabled offset");

struct RequestParams
{
    void*         field00;  // 00
    void*         field08;  // 08
    void*         field10;  // 10
    void*         field18;  // 18
    std::uint32_t field20;  // 20
};
static_assert(offsetof(RequestParams, field20) == 0x20, "RequestParams::field20 offset");

extern const std::uint8_t g_param1b58020[];    // external
extern const char         g_message1a3da58[];  // external

void LogFailure(const char* a_message);  // external

class BSWin32VirtualKeyboardDevice
{
public:
    RequestTarget* GetTarget();  // external
    void           Start(const RequestParams* a_params);  // compared: 0xe12ea0
};
