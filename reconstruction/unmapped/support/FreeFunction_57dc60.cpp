// Source exposure: mixed (community declarations; sibling and CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57dc60 Function57dc60
// CI hash: 0x57dc60 ?Function57dc60@@YAXAEBVGFxValue@@0@Z
// Adapted bodies: none
#include "FreeFunction_57dc60.h"

// Starts the login dialog on its two script objects. With a ticket from the platform it signs in at once; otherwise it
// closes the dialog when the services say so, or shows the login screen.
void Function57dc60(const GFxValue& a_status, const GFxValue& a_dialog)
{
    g_flag3204d08 = false;
    g_flag3204d09 = true;
    g_value3204d38 = a_status;
    g_value3204d20 = a_dialog;
    Function57ce90(g_string18eec48);
    g_value3204d20.Invoke(g_string18eec60, nullptr, nullptr, 0);
    Function57ce90(g_string18eec78);
    g_value3204d20.SetMember(g_string18efa38, GFxValue(false));

    const char*   ticket;
    std::uint64_t ticketSize;
    BSWin32SystemUtility::GetProcessUtility()->Slot03(&ticket, &ticketSize);
    if (ticket && *ticket) {
        Function60f560(&Function57c510, nullptr);
    } else if (g_platform31e0138->Function1252f90()) {
        if (g_callback3204dd0) {
            g_callback3204dd0(0);
        }
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->menu1A0, UI_MESSAGE_TYPE::kHide, nullptr);
    } else {
        g_flag3204d09 = false;
        LoginMenu::Function57d2a0(false);
    }
}
