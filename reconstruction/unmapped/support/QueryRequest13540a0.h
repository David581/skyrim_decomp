// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's QueryRequest13540a0.h (#4634, 3d162a39eb, CC0-1.0) using WebRequest_1353b50.h and the typed requests in our #6646 (3577da14e4).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeQueryPath13540a0 and MakeQueryPath1356220 from Little7om (#4634, 3d162a39eb, CC0-1.0).
// pathPart, queryFlag, queryText, includeLanguage: GUESS(low); inferred from the query and the optional language header
// a_session, Session, kServiceMods, kMethodGet, SetDefaultHeaders, SetSession, SetLanguageHeader: GUESS(low); declared and labelled in WebRequest_1353b50.h
// QueryRequest13540a0, QueryRequest1356220, QueryRequest1357780, a_input, a_callback: GUESS(low) STANDIN; each constructor stores a table of its own
// Input13540a0, Input1356220, OptionalFlag13540a0, flag, hasFlag: GUESS(low) STANDIN; the input of a request, as far as the constructors read it
// MakeQueryPath13540a0, MakeQueryPath1356220, a_start, path, Function128eed0, a_text: GUESS(low); the merged Obj128eed0 knows 0x128eed0 only with a type of its own
// g_path1af3d78, g_path1af4490, g_path1af4988, g_name1aed590, g_string1836cb8, g_string1836cb0: GUESS(low); texts of the image, declared only
// UrlPath13e5980, AddPart, AddParameter, g_name1af40f8, WebRequest, RequestCallback, Reply1353b50, Reply1356040, Reply1357580: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "UrlPath13e5980.h"

extern const char g_path1af3d78[];    // external: 0x1af3d78
extern const char g_path1af4490[];    // external: 0x1af4490
extern const char g_path1af4988[];    // external: 0x1af4988
extern const char g_name1aed590[];    // external: 0x1aed590, the name of a parameter
extern const char g_string1836cb8[];  // external: 0x1836cb8, the value of a set flag
extern const char g_string1836cb0[];  // external: 0x1836cb0, the value of a cleared flag

// Returns whether a_text is null or empty.
bool Function128eed0(const char* a_text);  // callee at 0x128eed0

// A flag that may be missing.
struct OptionalFlag13540a0
{
    bool flag;     // 00
    bool hasFlag;  // 01
};
static_assert(sizeof(OptionalFlag13540a0) == 0x02, "OptionalFlag13540a0 size");

// What the requests with a flag send.
struct Input13540a0
{
    const char*         pathPart;         // 00
    OptionalFlag13540a0 queryFlag;        // 08
    const char*         queryText;        // 10
    bool                includeLanguage;  // 18
};
static_assert(offsetof(Input13540a0, queryFlag) == 0x08, "Input13540a0::queryFlag offset");
static_assert(offsetof(Input13540a0, queryText) == 0x10, "Input13540a0::queryText offset");
static_assert(offsetof(Input13540a0, includeLanguage) == 0x18, "Input13540a0::includeLanguage offset");

// What the request without a flag sends.
struct Input1356220
{
    const char* pathPart;         // 00
    const char* queryText;        // 08
    bool        includeLanguage;  // 10
};
static_assert(offsetof(Input1356220, queryText) == 0x08, "Input1356220::queryText offset");
static_assert(offsetof(Input1356220, includeLanguage) == 0x10, "Input1356220::includeLanguage offset");

// Returns the path of a request with a flag: the parameters that are missing or empty are left out.
inline UrlPath13e5980 MakeQueryPath13540a0(const char* a_start, const Input13540a0& a_input)
{
    UrlPath13e5980 path(a_start);
    path.AddPart(a_input.pathPart);
    if (a_input.queryFlag.hasFlag) {
        path.AddParameter(g_name1af40f8, a_input.queryFlag.flag ? g_string1836cb8 : g_string1836cb0);
    }
    if (!Function128eed0(a_input.queryText)) {
        path.AddParameter(g_name1aed590, a_input.queryText);
    }
    return path;
}

// Returns the path of a request without a flag: an empty parameter is left out.
inline UrlPath13e5980 MakeQueryPath1356220(const char* a_start, const Input1356220& a_input)
{
    UrlPath13e5980 path(a_start);
    path.AddPart(a_input.pathPart);
    if (!Function128eed0(a_input.queryText)) {
        path.AddParameter(g_name1aed590, a_input.queryText);
    }
    return path;
}

template <>
WebRequest<Reply1353b50>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply1353b50>&&, bool, bool);  // callee at 0x1353b50

// A web request that carries everything in its path.
class QueryRequest13540a0 : public WebRequest<Reply1353b50>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest13540a0(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
        RequestCallback<Reply1353b50>&& a_callback);  // compared: 0x13540a0
    ~QueryRequest13540a0() override;
};
static_assert(sizeof(QueryRequest13540a0) == 0x23040, "QueryRequest13540a0 size");

template <>
WebRequest<Reply1356040>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply1356040>&&, bool, bool);  // callee at 0x1356040

// A web request that carries everything in its path.
class QueryRequest1356220 : public WebRequest<Reply1356040>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1356220(std::shared_ptr<Session> a_session, const Input1356220& a_input,
        RequestCallback<Reply1356040>&& a_callback);  // compared: 0x1356220
    ~QueryRequest1356220() override;
};
static_assert(sizeof(QueryRequest1356220) == 0x23040, "QueryRequest1356220 size");

template <>
WebRequest<Reply1357580>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply1357580>&&, bool, bool);  // callee at 0x1357580

// A web request that carries everything in its path.
class QueryRequest1357780 : public WebRequest<Reply1357580>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest1357780(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
        RequestCallback<Reply1357580>&& a_callback);  // compared: 0x1357780
    ~QueryRequest1357780() override;
};
static_assert(sizeof(QueryRequest1357780) == 0x23040, "QueryRequest1357780 size");
