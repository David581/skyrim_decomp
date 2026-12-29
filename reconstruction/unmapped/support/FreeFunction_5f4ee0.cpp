// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f5350.h and FreeFunction_5f4380.h with what they include, labelled there).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_5f5350.cpp and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f4ee0 SendReport_5f4ee0
// CI hash: 0x5f4ee0 ?SendReport_5f4ee0@@YA_JPEAVOwner5f6f50@@IPEBD_N@Z
// Adapted bodies: SendReport_5f4ee0 follows SendReport_5f5350 of FreeFunction_5f5350.cpp.
#include "FreeFunction_5f4ee0.h"

// Sends a piece of content to the platform, by the one or the other method, and hands the request to the pending ones, or
// reports why it could not be sent.
std::int64_t SendReport_5f4ee0(Owner5f6f50* a_self, std::uint32_t a_code, const char* a_name, bool a_flag)
{
    if (!GetSysUtil_1598ef0()->flag11F) {
        a_self->Function5f6f50(a_code, a_name, 0x30);
        return -1;
    }
    RequestData_5f4380 checked;
    checked.Read125ad40(a_name);
    // NOTE: original asks whether the data is valid and does not use the answer.
    RequestData_5f4380::IsValid125b1d0(checked);
    std::int64_t handle;
    if (a_flag) {
        handle = g_platform_31e0138->Report1256730(checked, &OnResult_5fa660);
    } else {
        handle = g_platform_31e0138->Report1254ab0(checked, &OnResult_5fa660);
    }
    if (handle != -1) {
        Function5f7140(&a_self->pending, a_code, a_name, handle);
    } else {
        a_self->Function5f6f50(a_code, a_name, 2);
    }
    return handle;
}
