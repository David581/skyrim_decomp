// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the class follows CreateQuickAccountRequest1434be0 in bssystem/CreateQuickAccountRequest1434be0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1435180 ClaimDeviceSessionRequest::ClaimDeviceSessionRequest
// CI hash: 0x1435180 ??0ClaimDeviceSessionRequest@@QEAA@PEBD$$QEAU?$RequestCallback@UReply145a690@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "ClaimDeviceSessionRequest_1435180.h"

// Puts a_code between the two parts of the path.
ClaimDeviceSessionRequest::ClaimDeviceSessionRequest(const char* a_code, RequestCallback<Reply145a690>&& a_callback) :
    AccountsPostRequest145a330(bnet::MakeUrl(g_path1b160c0, a_code, g_part1b16180).Get(), false, std::move(a_callback), kServiceDevices)
{
}
