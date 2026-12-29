// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request13599a0.h at 3d162a39eb (#4634, CC0-1.0) based on their JsonRequest13633d0 (#4603, 9551dab2c7, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Request13599a0: GUESS(low) STANDIN; a request with a path built from platform parameters
// a_session, a_input, a_callback: GUESS(low); named by use in constructing the request
// Function135a930, Params_135a930: GUESS(low); declared and labelled in FreeFunction_135a930.h
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Get: GUESS(low); declared and labelled in Url_13e6020.h
// WebRequest, RequestCallback, Reply13598f0, Session, kServiceMods, kMethodGet, SetDefaultHeaders, SetSession, SetLanguageHeader: GUESS(low); declared and labelled in WebRequest_1353b50.h
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_135a930.h"

template <>
WebRequest<Reply13598f0>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply13598f0>&&, bool, bool);  // callee at 0x13598f0

class Request13599a0 : public WebRequest<Reply13598f0>
{
public:
    Request13599a0(std::shared_ptr<Session> a_session, const Params_135a930& a_input, RequestCallback<Reply13598f0>&& a_callback);  // compared: 0x13599a0
    ~Request13599a0() override;
};
static_assert(sizeof(Request13599a0) == 0x23040, "Request13599a0 size");
