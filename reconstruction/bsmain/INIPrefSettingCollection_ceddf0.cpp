// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xceddf0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xceddf0 INIPrefSettingCollection::WriteAllSettings
// Adapted bodies: none
#include "INIPrefSettingCollection_ceddf0.h"

bool INIPrefSettingCollection::WriteAllSettings()
{
    if (GetPrefIniFile()->Open())
    {
        if (listHead)
        {
            for (SettingNode* node = &firstNode; node; node = node->next)
            {
                WriteSetting(node->item);
            }
        }
        GetIniWriter()->Flush();
    }
    return true;
}
