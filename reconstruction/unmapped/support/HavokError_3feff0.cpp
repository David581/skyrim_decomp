// Source exposure: mixed (sibling source; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the sources the included header names).
// Code origin: adapted from the Fallout 4 decompilation; adapted bodies: HavokError::message; offsets and slots from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3feff0 HavokError::message
// CI hash: 0x3feff0 ?message@HavokError@@UEAAHW4Message@hkError@@HPEBD1H@Z
// Adapted bodies: HavokError::message from momusdigital/f4_decomp@ac7151ed (CC0-1.0), the line cited in the header
#include "HavokError_3feff0.h"

// Passes a message on to the function for its kind, unless it is turned off. Returns whether it was passed on.
int HavokError::message(Message a_message, int a_id, const char* a_description, const char* a_file, int a_line)
{
    int reported = 1;
    if (a_id == -1) {
        if (!isReportEnabled(a_file, a_line)) {
            reported = 0;
        }
    } else if (!isEnabled(a_id)) {
        reported = 0;
    }

    if (reported) {
        switch (a_message) {
        case MESSAGE_REPORT:
            programFlowMessage(g_reportTitle1866e20, a_id, a_description, a_file, a_line);
            break;
        case MESSAGE_WARNING:
            warningMessage(g_warningTitle1866e28, a_id, a_description, a_file, a_line);
            break;
        case MESSAGE_ASSERT:
        case MESSAGE_ERROR:
            assertMessage(g_assertTitle1866e30, a_id, a_description, a_file, a_line);
            break;
        default:
            errorMessage(g_errorTitle1866e38, a_id, a_description, a_file, a_line);
            break;
        }
    }
    return reported;
}
