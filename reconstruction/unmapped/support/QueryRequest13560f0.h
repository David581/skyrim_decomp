// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: revised Little7om's QueryRequest13560f0.h (#4730, 597aefc2a1, CC0-1.0), based on QueryRequest1353f50 (#4713, 492003c5b8) and Request135b3f0 (#4634, 25741b858b).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextOf13560f0 from Little7om (#4730) follows InlineText::Get in ServiceRequest.h (CC0-1.0).
// pathPart, queryFlag, queryText: GUESS(low); by the part and parameter added to the path
// g_true, g_false, IsEmpty128eed0, kServiceMods, kMethodGet, SetDefaultHeaders: GUESS(low); labelled in WebRequest_1353b50.h
// QueryRequest13560f0, QueryRequest135b2b0, a_input, a_callback: GUESS(low) STANDIN; each constructor stores a table of its own
// Input13560f0, Input135b2b0, OptionalFlag13560f0, flag, hasFlag: GUESS(low) STANDIN; the input of a request, as far as the constructors read it
// TextOf13560f0, Room, a_text, a_url: GUESS(low); the merged text class has no function that returns its characters
// AddParameter13e5fe0, a_name, a_value: GUESS(low); UrlText_13e5980 has no member for adding a query parameter
// g_path1af4490, g_path1af52f0, g_part1af5308, g_name1af40f8: GUESS(low); texts of the image, declared only
// g_text1aed590: GUESS(low); declared in FreeFunction_143c1b0.h
// UrlText_13e5980, Append13e5f70, text, EmptyText139e8f0, block, room, WebRequest, RequestCallback, Reply1356040, Reply135b200: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/WebRequest_1353b50.h"
#include "EmptyText139e8f0.h"
#include "FreeFunction_143c1b0.h"
#include "UrlText_13e5980.h"

extern const char g_path1af4490[];    // external: 0x1af4490, the start of a path
extern const char g_path1af52f0[];    // external: 0x1af52f0, the start of a path
extern const char g_part1af5308[];    // external: 0x1af5308, the end of a path
extern const char g_name1af40f8[];    // external: 0x1af40f8, the name of a parameter

// Returns the characters of a_text: from the heap block when there is one, from inside the object otherwise.
template <std::size_t Room>
inline const char* TextOf13560f0(const EmptyText139e8f0<Room>& a_text)
{
    return a_text.block.capacity() > 0 ? a_text.block.data() : a_text.room;
}

// Returns the characters of an address.
inline const char* TextOf13560f0(const UrlText_13e5980& a_url)
{
    return TextOf13560f0(a_url.text);
}

// Presumably adds one named value to the query of a_url; it does nothing when a_value is null.
void AddParameter13e5fe0(UrlText_13e5980* a_url, const char* a_name, const char* a_value);  // callee at 0x13e5fe0

// What the first request sends.
struct Input13560f0
{
    const char* pathPart;   // 00
    const char* queryText;  // 08
};
static_assert(offsetof(Input13560f0, queryText) == 0x08, "Input13560f0::queryText offset");

// A flag that may be missing.
struct OptionalFlag13560f0
{
    bool flag;     // 00
    bool hasFlag;  // 01
};
static_assert(sizeof(OptionalFlag13560f0) == 0x02, "OptionalFlag13560f0 size");

// What the second request sends.
struct Input135b2b0
{
    const char*         pathPart;   // 00
    OptionalFlag13560f0 queryFlag;  // 08
};
static_assert(offsetof(Input135b2b0, queryFlag) == 0x08, "Input135b2b0::queryFlag offset");

template <>
WebRequest<Reply1356040>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply1356040>&&, bool, bool);  // callee at 0x1356040

template <>
WebRequest<Reply135b200>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply135b200>&&, bool, bool);  // callee at 0x135b200

// A web request that carries everything in its path and belongs to no session.
class QueryRequest13560f0 : public WebRequest<Reply1356040>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest13560f0(const Input13560f0& a_input, RequestCallback<Reply1356040>&& a_callback);  // compared: 0x13560f0
    ~QueryRequest13560f0() override;
};
static_assert(sizeof(QueryRequest13560f0) == 0x23040, "QueryRequest13560f0 size");

// A web request that carries everything in its path and belongs to no session.
class QueryRequest135b2b0 : public WebRequest<Reply135b200>
{
public:
    // Builds the path from a_input and sets the headers.
    QueryRequest135b2b0(const Input135b2b0& a_input, RequestCallback<Reply135b200>&& a_callback);  // compared: 0x135b2b0
    ~QueryRequest135b2b0() override;
};
static_assert(sizeof(QueryRequest135b2b0) == 0x23040, "QueryRequest135b2b0 size");
