// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe12ea0 BSWin32VirtualKeyboardDevice::Start
// CI hash: 0xe12ea0 ?Start@BSWin32VirtualKeyboardDevice@@QEAAXPEBURequestParams@@@Z
// Adapted bodies: none
#include "BSWin32VirtualKeyboardDevice_e12ea0.h"

void BSWin32VirtualKeyboardDevice::Start(const RequestParams* a_params)
{
    RequestTarget* const target = GetTarget();
    if (!target->enabled) {
        return;
    }

    target->field1D0 = a_params->field08;
    target->field1D8 = a_params->field10;
    target->field1E0 = a_params->field18;
    if (!target->device->SubmitRequest(0U, 0U, g_param1b58020, a_params->field20, a_params->field00)) {
        LogFailure(g_message1a3da58);
    }
}
