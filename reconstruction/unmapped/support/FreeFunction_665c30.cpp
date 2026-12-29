// Source exposure: mixed (pinned listing and community declarations via the preferences header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x665c30 Capture_665c30
// CI hash: 0x665c30 ?Capture_665c30@@YAXPEBDI@Z
// Adapted bodies: none
#include "FreeFunction_665c30.h"

// Queue the capture and advance the saved sequence number only for generated names.
void Capture_665c30(const char* output, unsigned mode)
{
    constexpr unsigned kCapture = 76;
    constexpr unsigned kSpecialMode = 2;
    char path[260];
    if (output) {
        strcpy_s(path, sizeof(path), output);
    } else if (mode == kSpecialMode) {
        Format_665c30(path, sizeof(path), g_format1914ea0, g_path20b6458, g_num20b6470);
    } else {
        Format_665c30(path, sizeof(path), g_format1914eb0, g_path20b6458, g_num20b6470);
    }
    Request_665c30(&g_capture3331f40, kCapture, path, mode);
    if (!output) {
        char message[260];
        Format_665c30(message, sizeof(message), g_format1914ec0, path);
        Notify_665c30(message, nullptr, true);
        ++g_num20b6470;
        auto preferences = GetPreferences_665c30();
        SavePreferences_665c30(*preferences, preferences->GetSubKey());
    }
}
