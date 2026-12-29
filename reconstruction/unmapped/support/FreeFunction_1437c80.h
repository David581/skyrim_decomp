// Source exposure: mixed (the pinned image listing and its strings; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExternalLinkRequest1437c80, ExternalLinkParams1437c80, SetUnk13d70c0, unk00, service, token, g_path1b16d88, g_name1b16250, g_name1afaa60: GUESS(low)
// g_name1a398c0, AccountsPostRequest145a330, Session, OptionalStorage, FixedString: labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/AccountsPostRequest145a330.h"

extern const char g_path1b16d88[];  // external: 0x1b16d88, the path that the request is sent to
extern const char g_name1b16250[];  // external: 0x1b16250, the name of a value
extern const char g_name1afaa60[];  // external: 0x1afaa60, the name of a value
extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of a value

// What the caller gives about the account of the other service.
struct ExternalLinkParams1437c80
{
    std::uint64_t      unk00;    // 00
    std::int32_t       service;  // 08
    FixedString<0x100> token;    // 10
};
static_assert(offsetof(ExternalLinkParams1437c80, token) == 0x10, "ExternalLinkParams1437c80::token offset");

// Links the account of the game to an account of another service.
class ExternalLinkRequest1437c80 : public AccountsPostRequest145a330
{
public:
    ExternalLinkRequest1437c80(std::shared_ptr<Session> a_session, std::shared_ptr<Session> a_linked,
        const ExternalLinkParams1437c80& a_params, OptionalStorage<std::int32_t> a_language,
        RequestCallback<Reply145a690>&& a_callback);  // compared: 0x1437c80
    ~ExternalLinkRequest1437c80() override;          // 00
};

void SetUnk13d70c0(WebRequestBase& a_request, std::uint64_t a_value);  // callee at 0x13d70c0
