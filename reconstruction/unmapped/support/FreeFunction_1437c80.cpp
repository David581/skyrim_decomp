// Source exposure: mixed (the pinned image listing and its strings; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1437c80 ExternalLinkRequest1437c80::ExternalLinkRequest1437c80
// Adapted bodies: none
#include "FreeFunction_1437c80.h"

#include <utility>

// Sends the service name, the token and, when one is given, the language.
ExternalLinkRequest1437c80::ExternalLinkRequest1437c80(std::shared_ptr<Session> a_session,
        std::shared_ptr<Session> a_linked, const ExternalLinkParams1437c80& a_params,
        OptionalStorage<std::int32_t> a_language, RequestCallback<Reply145a690>&& a_callback) :
    AccountsPostRequest145a330(g_path1b16d88, true, std::move(a_callback), 0x10)
{
    SetUnk13d70e0(a_session->GetUnk1305380());
    SetUnk13d70c0(*this, a_linked->GetUnk1305380());
    unk23040 = true;
    SetSession(a_session, false);
    result.BeginObject();
    result.Add(g_name1b16250, GetServiceName(a_params.service));
    result.Add(g_name1afaa60, a_params.token.Get());
    if (a_language.hasValue) {
        result.Add(g_name1a398c0, GetLanguageName(a_language.value));
    }
    result.EndObject();
}
