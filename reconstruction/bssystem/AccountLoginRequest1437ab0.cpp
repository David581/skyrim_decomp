// Source exposure: mixed (the pinned image listing and the texts it points to; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1437ab0 AccountLoginRequest1437ab0::AccountLoginRequest1437ab0
// CI hash: 0x1437ab0 ??0AccountLoginRequest1437ab0@@QEAA@AEBUExternalAccount1437ab0@@PEBDU?$OptionalStorage@H@@_K$$QEAU?$RequestCallback@UReply145a690@@@@@Z
// Adapted bodies: none
#include "AccountLoginRequest1437ab0.h"

// Writes the name of the service, the text and, when there is one, the language as the request's JSON text.
AccountLoginRequest1437ab0::AccountLoginRequest1437ab0(const ExternalAccount1437ab0& a_account, const char* a_sessionId, OptionalStorage<std::int32_t> a_language,
    std::uint64_t a_value, RequestCallback<Reply145a690>&& a_callback) :
    AccountsPostRequest145a330(g_path1b16cb8, true, std::move(a_callback), kServiceSessions)
{
    HideRequestFieldValue(g_name1afaa60);
    SetUnk13d70e0(a_value);
    if (a_sessionId) {
        SetSessionId(a_sessionId);
    }
    result.BeginObject();
    result.Add(g_name1b16250, GetServiceName(a_account.service));
    result.Add(g_name1afaa60, a_account.text.Get());
    if (a_language.hasValue) {
        result.Add(g_name1a398c0, GetLanguageName(a_language.value));
    }
    result.EndObject();
}
