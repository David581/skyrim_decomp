// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's Request135b3f0.h at 3d162a39eb, based on their JsonRequest13633d0 at 9551dab2c7 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Request135b3f0, Input135b3f0, unk10: GUESS(low) STANDIN; a web request and the part of its input used by this constructor
// pathPart, queryFlag, includeLanguage, a_input, a_session, a_callback, MakePath135b3f0, path: GUESS(low); named by use in path and header construction
// g_path1af52f0, g_part1af5308: GUESS(low); texts of the image, declared only
// WebRequest, RequestCallback, Reply135b200, Session, kServiceMods, kMethodGet, SetDefaultHeaders, SetSession, SetLanguageHeader, g_true, g_false: GUESS(low); declared and labelled in WebRequest_1353b50.h
// UrlPath13e5980, text, Get, AddPart, AddParameter, g_name1af40f8, OptionalFlag13540a0, flag, hasFlag: GUESS(low); declared and labelled in UrlPath13e5980.h, ServiceRequest.h and QueryRequest13540a0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "QueryRequest13540a0.h"
#include "UrlPath13e5980.h"

extern const char g_path1af52f0[];  // external: 0x1af52f0, the start of a path
extern const char g_part1af5308[];  // external: 0x1af5308, the end of a path

// What the request asks for.
struct Input135b3f0
{
    const char*         pathPart;         // 00
    OptionalFlag13540a0 queryFlag;        // 08
    std::uint64_t       unk10;            // 10
    bool                includeLanguage;  // 18
};
static_assert(offsetof(Input135b3f0, queryFlag) == 0x08, "Input135b3f0::queryFlag offset");
static_assert(offsetof(Input135b3f0, includeLanguage) == 0x18, "Input135b3f0::includeLanguage offset");

// The base constructor for this reply takes the completed path as text.
template <>
WebRequest<Reply135b200>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply135b200>&&, bool, bool);  // callee at 0x135b200

// A web request without a body whose path has a middle part and up to one parameter.
class Request135b3f0 : public WebRequest<Reply135b200>
{
public:
    Request135b3f0(std::shared_ptr<Session> a_session, const Input135b3f0& a_input, RequestCallback<Reply135b200>&& a_callback);  // compared: 0x135b3f0
    ~Request135b3f0() override;
};
static_assert(sizeof(Request135b3f0) == 0x23040, "Request135b3f0 size");
