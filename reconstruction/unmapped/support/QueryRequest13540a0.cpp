// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's QueryRequest13540a0.cpp (#4634, 3d162a39eb, CC0-1.0) using the pinned listing and the typed requests in our #6646 (3577da14e4).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13540a0 QueryRequest13540a0::QueryRequest13540a0
// CI hash: 0x13540a0 ??0QueryRequest13540a0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1353b50@@@@@Z
// 0x1356220 QueryRequest1356220::QueryRequest1356220
// CI hash: 0x1356220 ??0QueryRequest1356220@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput1356220@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// 0x1357780 QueryRequest1357780::QueryRequest1357780
// CI hash: 0x1357780 ??0QueryRequest1357780@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: the three constructors from Little7om (#4634), based on their JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp (#4603, 9551dab2c7, CC0-1.0).
#include "QueryRequest13540a0.h"

// The session is optional. The input decides whether to include its language.
QueryRequest13540a0::QueryRequest13540a0(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
    RequestCallback<Reply1353b50>&& a_callback) :
    WebRequest<Reply1353b50>(kServiceMods, MakeQueryPath13540a0(g_path1af3d78, a_input).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}

// guess: the last input flag requests the session's language, as in QueryRequest13540a0.
QueryRequest1356220::QueryRequest1356220(std::shared_ptr<Session> a_session, const Input1356220& a_input,
    RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, MakeQueryPath1356220(g_path1af4490, a_input).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}

// The session is optional. The input decides whether to include its language.
QueryRequest1357780::QueryRequest1357780(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
    RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, MakeQueryPath13540a0(g_path1af4988, a_input).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}
