// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request135b3f0.cpp at 3d162a39eb (CC0-1.0) using the typed interface in WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x135b3f0 Request135b3f0::Request135b3f0
// CI hash: 0x135b3f0 ??0Request135b3f0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput135b3f0@@$$QEAU?$RequestCallback@UReply135b200@@@@@Z
// Adapted bodies: Request135b3f0 and MakePath135b3f0 from Little7om (#4634), based on their JsonRequest13633d0 and MakePath13633d0 in unmapped/support/JsonRequest13633d0.cpp and .h (#4603, 9551dab2c7, CC0-1.0).
#include "Request135b3f0.h"

#include <utility>

// An absent flag omits the parameter entirely. A present flag can be true or false.
inline UrlPath13e5980 MakePath135b3f0(const Input135b3f0& a_input)
{
    UrlPath13e5980 path(g_path1af52f0);
    path.AddPart(a_input.pathPart);
    path.AddPart(g_part1af5308);
    if (a_input.queryFlag.hasFlag) {
        path.AddParameter(g_name1af40f8, a_input.queryFlag.flag ? g_true : g_false);
    }
    return path;
}

// Always call SetDefaultHeaders and SetSession, then call SetLanguageHeader if includeLanguage is set.
Request135b3f0::Request135b3f0(std::shared_ptr<Session> a_session, const Input135b3f0& a_input, RequestCallback<Reply135b200>&& a_callback) :
    WebRequest<Reply135b200>(kServiceMods, MakePath135b3f0(a_input).text.Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}
