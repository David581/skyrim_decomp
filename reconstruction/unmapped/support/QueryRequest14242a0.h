// Source exposure: mixed (the pinned image listing; the merged headers WebRequest_1353b50.h and HookAllocator12655f0.h, which state their own sources).
// Code origin: revised Little7om's QueryRequest14242a0.h (#4687, 3ba145bfd3, CC0-1.0), based on UrlPath13e5980 and QueryRequest13540a0 (#4634, 25741b858b, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: InlineText14242a0::Get and MakePath14242a0 from Little7om (#4687), the latter based on MakeQueryPath13540a0 (#4634).
// QueryRequest14242a0, Source14242a0, Parameter14242a0, a_source, a_second, a_callback: GUESS(low) STANDIN; the original class name is not known
// UrlPath14242a0, text, unkFC0, unkFC1, AddParameter, a_text, a_separator, a_name, a_value: GUESS(low) STANDIN; presumably the class of the merged Url in Url_13e5b80.h and Url_13e6020.h, which declare neither a constructor nor a text that is freed
// MakePath14242a0, a_language, a_country, path, kSeparator14242a0: GUESS(low); by the query and the two conversion helpers
// ReadCountry1305310, ReadLanguage1305530: GUESS(low); by the functions that convert the results to text
// SetSource13d4750, a_request, a_isOptional: GUESS(low); by the holder access in FreeFunction_13d4750.cpp
// GetCountryName, GetLanguageName, kServiceAccounts, kMethodGet, SetDefaultHeaders, DoNothing13d4070: GUESS(low); declared in WebRequest_1353b50.h
// g_path1b13720, g_name1a398c0, g_name1b13a58, g_name1b08608: GUESS(low); texts of the image, declared only
// InlineText14242a0, Get, Room, heap, length, inlineText: GUESS(low) STANDIN; the text that the path and the second parameter are made of
// WebRequest, WebRequestBase, RequestCallback, Reply14241f0, HookAllocator12655f0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bssystem/WebRequest_1353b50.h"
#include "../../std/HookAllocator12655f0.h"

extern const char g_path1b13720[];  // external: 0x1b13720
extern const char g_name1a398c0[];  // external: 0x1a398c0, the name of the first parameter
extern const char g_name1b13a58[];  // external: 0x1b13a58, the name of the second parameter
extern const char g_name1b08608[];  // external: 0x1b08608, the name of the third parameter

// What the request reads two numbers from. Its members are not known. The merged FreeFunction_1305310.h and
// FreeFunction_1305530.h each have a view of it of their own.
class Source14242a0;

std::uint32_t ReadCountry1305310(Source14242a0* a_source);   // callee at 0x1305310
std::int32_t  ReadLanguage1305530(Source14242a0* a_source);  // callee at 0x1305530

// Text with room for Room characters in place; longer text lives in the heap block. The merged InlineText in ServiceRequest.h has
// the same layout on a heap block class of its own, and the merged InlineText130c6e0 has the same members, but its functions
// that return the text cannot be called on a constant text.
template <std::size_t Room>
struct InlineText14242a0
{
    // Returns the text: from the heap block when there is one, from inside the object otherwise.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;  // 00
    std::size_t length;                                  // 18
    char inlineText[Room];                               // 20
};

// The path of a request, put together from parts, and two bytes that belong to it.
class UrlPath14242a0
{
public:
    // Presumably starts as a copy of a_text. a_separator is kept in unkFC1.
    UrlPath14242a0(const char* a_text, char a_separator);  // callee at 0x13e59d0

    // Presumably adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // callee at 0x13e5fe0

    InlineText14242a0<0xFA0> text;    // 000
    std::uint8_t             unkFC0;  // FC0
    std::uint8_t             unkFC1;  // FC1
};
static_assert(offsetof(UrlPath14242a0, unkFC0) == 0xFC0, "UrlPath14242a0::unkFC0 offset");
static_assert(offsetof(UrlPath14242a0, unkFC1) == 0xFC1, "UrlPath14242a0::unkFC1 offset");
static_assert(sizeof(UrlPath14242a0) == 0xFC8, "UrlPath14242a0 size");

// What stands between two parameters of the query.
constexpr char kSeparator14242a0 = '&';

// A text that the caller passes in. Only the start of the text is established; the room in place is a guess.
using Parameter14242a0 = InlineText14242a0<0x20>;

// Returns the path with its three parameters.
inline UrlPath14242a0 MakePath14242a0(std::int32_t a_language, const Parameter14242a0& a_second, std::uint32_t a_country)
{
    UrlPath14242a0 path(g_path1b13720, kSeparator14242a0);
    path.AddParameter(g_name1a398c0, GetLanguageName(a_language));
    path.AddParameter(g_name1b13a58, a_second.Get());
    path.AddParameter(g_name1b08608, GetCountryName(a_country));
    return path;
}

// The shared SetSession13d4750 takes text, but FreeFunction_13d4750 reads two objects from the holder.
void SetSource13d4750(WebRequestBase* a_request, Source14242a0* a_source, bool a_isOptional);  // callee at 0x13d4750

template <>
WebRequest<Reply14241f0>::WebRequest(std::uint32_t, const char*, std::uint32_t, RequestCallback<Reply14241f0>&&, bool, bool);  // callee at 0x14241f0

// A web request that carries everything in its path. Its function table is at 0x1b139d0. The merged Obj1424790 and
// Obj1424790_1424bb0 are views of the same class for other functions, without this constructor and on bases of their own.
class QueryRequest14242a0 : public WebRequest<Reply14241f0>
{
public:
    // Builds the path from the source and a_second and sets the headers.
    QueryRequest14242a0(Source14242a0* a_source, const Parameter14242a0& a_second,
        RequestCallback<Reply14241f0>&& a_callback);  // compared: 0x14242a0
    ~QueryRequest14242a0() override;
};
static_assert(sizeof(QueryRequest14242a0) == 0x23040, "QueryRequest14242a0 size");
