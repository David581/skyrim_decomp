// Source exposure: mixed (the pinned image listing and the texts it points to; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AccountLoginRequest1437ab0, ExternalAccount1437ab0, service, text, unk00: GUESS(low) STANDIN; named after the values that the request sends
// g_path1b16cb8, g_name1b16250, g_name1afaa60, g_name1a398c0: GUESS(low); texts of the image, named by address
// a_account, a_sessionId, a_language, a_value, a_callback: GUESS(low)
// AccountsPostRequest145a330, Reply145a690: from AccountsPostRequest145a330.h, labelled there; FixedString, OptionalStorage, RequestCallback and the functions of WebRequest: from WebRequest_1353b50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AccountsPostRequest145a330.h"

extern const char g_path1b16cb8[];  // external: 0x1b16cb8, the path of the request
extern const char g_name1b16250[];  // external: 0x1b16250, the name of a value
extern const char g_name1afaa60[];  // external: 0x1afaa60, the name of a value
extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of a value

// An account of another service. guess: the text proves who the player is, because it is kept out of logs.
// The members are those of ServiceToken1436220 in RetrieveAccountRequest1436220.h, which is built on another text type.
struct ExternalAccount1437ab0
{
    std::uint64_t     unk00;    // 00
    std::uint32_t     service;  // 08
    FixedString<0x40> text;     // 10
};
static_assert(offsetof(ExternalAccount1437ab0, text) == 0x10, "ExternalAccount1437ab0::text offset");

// Login13c8ea0_13c8ea0.h declares this constructor as that of Request1437ab0, for its call; the second argument, the text of
// the session id, is a plain 64-bit number there.
// guess: logs in with the account of another service.
class AccountLoginRequest1437ab0 : public AccountsPostRequest145a330
{
public:
    AccountLoginRequest1437ab0(const ExternalAccount1437ab0& a_account, const char* a_sessionId, OptionalStorage<std::int32_t> a_language, std::uint64_t a_value,
        RequestCallback<Reply145a690>&& a_callback);  // compared: 0x1437ab0
    ~AccountLoginRequest1437ab0() override;  // 00
};
