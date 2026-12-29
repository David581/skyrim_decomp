// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request1369db0.cpp at 3d162a39eb (#4634, CC0-1.0) using WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x1369db0 Request1369db0::Request1369db0
// CI hash: 0x1369db0 ??0Request1369db0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUListParams136a5e0@@$$QEAU?$RequestCallback@UReply1369d00@@@@@Z
// Adapted bodies: Request1369db0 from Little7om (#4634), based on their JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp (#4603, 9551dab2c7, CC0-1.0).
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#include "Request1369db0.h"

#include <utility>

// Set the default headers and the session's language header before attaching the session.
Request1369db0::Request1369db0(std::shared_ptr<Session> a_session, const ListParams136a5e0& a_input, RequestCallback<Reply1369d00>&& a_callback) :
    WebRequest<Reply1369d00>(kServiceMods, Function136a5e0(a_input).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetLanguageHeader(a_session);
    SetSession(a_session, true);
}
