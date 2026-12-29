// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the class follows CreateQuickAccountRequest1434be0 in bssystem/CreateQuickAccountRequest1434be0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ClaimDeviceSessionRequest: GUESS(low) STANDIN; named after the path that it sends to
// a_code, a_callback, g_path1b160c0, g_part1b16180: GUESS(low); the texts are named by address
// AccountsPostRequest145a330, Reply145a690: GUESS(low) STANDIN; labelled in AccountsPostRequest145a330.h
// RequestCallback, kServiceDevices: GUESS(low) STANDIN; labelled in WebRequest_1353b50.h
// MakeUrl, Get: GUESS(low); labelled in Url_13e6020.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Url_13e6020.h"
#include "AccountsPostRequest145a330.h"

extern const char g_path1b160c0[];  // external: 0x1b160c0, the first part of the path that the request is sent to
extern const char g_part1b16180[];  // external: 0x1b16180, the last part of that path

// Asks for the session that belongs to a device code. guess: from the parts of the path.
class ClaimDeviceSessionRequest : public AccountsPostRequest145a330
{
public:
    ClaimDeviceSessionRequest(const char* a_code, RequestCallback<Reply145a690>&& a_callback);  // compared: 0x1435180
    ~ClaimDeviceSessionRequest() override;  // 00, 0x13b14b0
};
static_assert(sizeof(ClaimDeviceSessionRequest) == 0x23048, "ClaimDeviceSessionRequest size");
