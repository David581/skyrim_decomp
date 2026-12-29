// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_5f5350.h and FreeFunction_5f4380.h with what they include, labelled there).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_5f5350.cpp and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SendReport_5f4ee0, OnResult_5fa660, a_self, a_code, a_name, a_flag, a_result, a_requestId, checked, handle: GUESS(low)
// Function5f7140, Function5f6f50, Owner5f6f50, RequestData_5f4380, Read125ad40, IsValid125b1d0, pending, flag11F, g_platform_31e0138, GetSysUtil_1598ef0: from unmapped/support/FreeFunction_5f5350.h, labelled there
// Platform_5f4380, Report1256730, Report1254ab0: from unmapped/support/FreeFunction_5f4380.h, labelled there
// Adapted bodies: SendReport_5f4ee0 follows SendReport_5f5350 of FreeFunction_5f5350.cpp.
#pragma once

#include "FreeFunction_5f5350.h"

void OnResult_5fa660(int a_result, std::uint64_t a_requestId);  // at 0x5fa660

std::int64_t SendReport_5f4ee0(Owner5f6f50* a_self, std::uint32_t a_code, const char* a_name, bool a_flag);  // compared: 0x5f4ee0
