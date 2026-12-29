// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request1359b30.h (#4730, 597aefc2a1, CC0-1.0), based on Request137f980 (#4713, 492003c5b8).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Request1359b30, Request137f8a0, a_input, a_callback: GUESS(low) STANDIN; web requests, named by address
// Input137f980: GUESS(low) STANDIN; as in Request137f980.h
// BuildUrl1380320: GUESS(low); the path access and cleanup suggest a URL result
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SetHeader13d4160, a_request, a_language: GUESS(low); the conversion in Obj13d4160 and the declaration in PreferenceRequest_136eb50.h suggest a language header
// kServiceMods, kMethodGet, SetDefaultHeaders, Function135a930, Params_135a930: GUESS(low); as labelled in WebRequest_1353b50.h and FreeFunction_135a930.h
// kService18: GUESS(low); by its argument position, the service name is unknown
// WebRequest, WebRequestBase, RequestCallback, Reply13598f0, Reply137f7f0: GUESS(low) STANDIN; as labelled in WebRequest_1353b50.h
#pragma once

#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "FreeFunction_135a930.h"
#include "Url_13e6020.h"

struct Input137f980;

// This is the same callee as MakePath1380320 in Request137f980.h. That
// declaration models a custom heap block. Cleanup here uses the vector in bnet::Url.
bnet::Url BuildUrl1380320(const Input137f980& a_input);  // callee at 0x1380320

// PreferenceRequest_136eb50 declares this on its request base. WebRequestBase has a language helper only for sessions.
void SetHeader13d4160(WebRequestBase* a_request, std::uint32_t a_language);  // callee at 0x13d4160

template <>
WebRequest<Reply13598f0>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply13598f0>&&, bool, bool);  // callee at 0x13598f0

template <>
WebRequest<Reply137f7f0>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply137f7f0>&&, bool, bool);  // callee at 0x137f7f0

constexpr std::uint32_t kService18 = 18;

// A request with a platform query and a separate numeric argument.
class Request1359b30 : public WebRequest<Reply13598f0>
{
public:
    Request1359b30(std::uint32_t a_language, const Params_135a930& a_input, RequestCallback<Reply13598f0>&& a_callback);  // compared: 0x1359b30
    ~Request1359b30() override;
};
static_assert(sizeof(Request1359b30) == 0x23040, "Request1359b30 size");

// A web request without a body whose path comes from a function of its own.
class Request137f8a0 : public WebRequest<Reply137f7f0>
{
public:
    Request137f8a0(const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback);  // compared: 0x137f8a0
    ~Request137f8a0() override;
};
static_assert(sizeof(Request137f8a0) == 0x23040, "Request137f8a0 size");
