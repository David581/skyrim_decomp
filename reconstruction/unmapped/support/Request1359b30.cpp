// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request1359b30.cpp (#4730, 597aefc2a1, CC0-1.0) using WebRequest_1353b50.h and FreeFunction_135a930.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x1359b30 Request1359b30::Request1359b30
// CI hash: 0x1359b30 ??0Request1359b30@@QEAA@IAEBUParams_135a930@@$$QEAU?$RequestCallback@UReply13598f0@@@@@Z
// 0x137f8a0 Request137f8a0::Request137f8a0
// CI hash: 0x137f8a0 ??0Request137f8a0@@QEAA@AEBUInput137f980@@$$QEAU?$RequestCallback@UReply137f7f0@@@@@Z
// Adapted bodies: both constructors from Little7om (#4730), based on Request137f980 (#4713, 492003c5b8, CC0-1.0).
// Names as labelled in the header.
#include "Request1359b30.h"

#include <utility>

// Build the path with the requested platforms. The separate code appears to select a language.
Request1359b30::Request1359b30(std::uint32_t a_language, const Params_135a930& a_input, RequestCallback<Reply13598f0>&& a_callback) :
    WebRequest<Reply13598f0>(kServiceMods, Function135a930(a_input).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetHeader13d4160(this, a_language);
}

// Starts the request with the path made from a_input and sets the usual headers.
Request137f8a0::Request137f8a0(const Input137f980& a_input, RequestCallback<Reply137f7f0>&& a_callback) :
    WebRequest<Reply137f7f0>(kService18, BuildUrl1380320(a_input).Get(), kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
