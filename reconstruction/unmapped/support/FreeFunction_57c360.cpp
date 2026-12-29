// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x57c360 Function57c360
// CI hash: 0x57c360 ?Function57c360@@YA_NPEBD0@Z
// Adapted bodies: KeepSignInResult, after Function57c7a0 in unmapped/support/FreeFunction_57c7a0.cpp (this project, CC0-1.0), on the script value of the included header
#include "FreeFunction_57c360.h"

// Signs in with a name and a password and keeps both; returns whether the request was sent. When it was not, the login
// screen says so.
bool Function57c360(const char* a_name, const char* a_password)
{
    if (a_name && *a_name && a_password && *a_password) {
        const std::uint64_t request = Function1253010(g_platform31e0138, a_name, a_password, &Function57d410);
        Function10d710(&g_string3204d60, a_name, 0);
        Function10d710(&g_string3204d70, a_password, 0);
        if (request != kInvalidRequest) {
            Function57ce90(g_string18eec78);
            return true;
        }
        if (g_result3204d10) {
            KeepSignInResult(g_result3204d10);
        } else {
            Function57bcb0(kResult1E);
        }
    }
    return false;
}
