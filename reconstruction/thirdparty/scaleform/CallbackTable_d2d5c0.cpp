// Source exposure: mixed (the pinned image listing; community headers; merged units of this folder; CrashLogger PDB names through the included headers).
// Code origin: adapted from the merged WatchTable_d13860.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd2d5c0 CallbackTable_d2d5c0::Remove
// CI hash: 0xd2d5c0 ?Remove@CallbackTable_d2d5c0@@QEAAXAEBVGASString@@_N@Z
// Adapted bodies: CallbackTable_d2d5c0::Remove and, in the header, RemoveAlt and the small functions around it follow the merged WatchTable_d13860.{h,cpp}; RemoveAlt there follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT).
#include "CallbackTable_d2d5c0.h"

// Removes the entry of the name, if there is one.
void CallbackTable_d2d5c0::Remove(const GASString& a_name, bool a_caseSensitive)
{
    if (a_caseSensitive) {
        RemoveCaseSensitive(a_name);
    } else {
        RemoveCaseInsensitive(a_name);
    }
}
