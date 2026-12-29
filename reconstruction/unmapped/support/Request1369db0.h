// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request1369db0.h at 3d162a39eb (#4634, CC0-1.0) based on their JsonRequest13633d0 (#4603, 9551dab2c7, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Request1369db0: GUESS(low) STANDIN; a list request with platform filters
// a_session, a_input, a_callback: GUESS(low); named by use in constructing the request
// Function136a5e0, ListParams136a5e0: GUESS(low); declared and labelled in FreeFunction_136a5e0.h
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Get: GUESS(low); declared and labelled in Url_13e6020.h
// WebRequest, RequestCallback, Reply1369d00, Session, kServiceMods, kMethodGet, SetDefaultHeaders, SetSession, SetLanguageHeader: GUESS(low); declared and labelled in WebRequest_1353b50.h
#pragma once

#include <cstdint>
#include <memory>

#include "FreeFunction_136a5e0.h"

template <>
WebRequest<Reply1369d00>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply1369d00>&&, bool, bool);  // callee at 0x1369d00

class Request1369db0 : public WebRequest<Reply1369d00>
{
public:
    Request1369db0(std::shared_ptr<Session> a_session, const ListParams136a5e0& a_input, RequestCallback<Reply1369d00>&& a_callback);  // compared: 0x1369db0
    ~Request1369db0() override;
};
static_assert(sizeof(Request1369db0) == 0x23040, "Request1369db0 size");
