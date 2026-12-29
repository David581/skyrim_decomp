// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the headers UrlText_13e5980.h and WebRequest_1353b50.h, which state their own sources).
// Code origin: revised Little7om's QueryRequest13560f0.cpp (#4730, 597aefc2a1, CC0-1.0) using WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13560f0 QueryRequest13560f0::QueryRequest13560f0
// CI hash: 0x13560f0 ??0QueryRequest13560f0@@QEAA@AEBUInput13560f0@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// 0x135b2b0 QueryRequest135b2b0::QueryRequest135b2b0
// CI hash: 0x135b2b0 ??0QueryRequest135b2b0@@QEAA@AEBUInput135b2b0@@$$QEAU?$RequestCallback@UReply135b200@@@@@Z
// Adapted bodies: Little7om's constructors and path helpers (#4730) follow QueryRequest1353f50 (#4713, 492003c5b8) and MakePath135b3f0 (#4634, 25741b858b, CC0-1.0).
// MakeQueryPath13560f0, MakeQueryPath135b2b0, a_input, path: GUESS(low)
// Other names as labelled in the header.
#include "QueryRequest13560f0.h"

#include <utility>

// Omit the query parameter when its text is missing or empty.
inline UrlText_13e5980 MakeQueryPath13560f0(const Input13560f0& a_input)
{
    UrlText_13e5980 path(g_path1af4490);
    path.Append13e5f70(a_input.pathPart);
    if (!IsEmpty128eed0(a_input.queryText)) {
        AddParameter13e5fe0(&path, g_text1aed590, a_input.queryText);
    }
    return path;
}

// Returns the path of the second request, built around the text of a_input. A missing flag is left out.
inline UrlText_13e5980 MakeQueryPath135b2b0(const Input135b2b0& a_input)
{
    UrlText_13e5980 path(g_path1af52f0);
    path.Append13e5f70(a_input.pathPart);
    path.Append13e5f70(g_part1af5308);
    if (a_input.queryFlag.hasFlag) {
        AddParameter13e5fe0(&path, g_name1af40f8, a_input.queryFlag.flag ? g_true : g_false);
    }
    return path;
}

// Build the path and apply the default headers.
QueryRequest13560f0::QueryRequest13560f0(const Input13560f0& a_input, RequestCallback<Reply1356040>&& a_callback) :
    WebRequest<Reply1356040>(kServiceMods, TextOf13560f0(MakeQueryPath13560f0(a_input)),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}

// Puts the text and the flag of a_input into the path, then sets the headers that all these requests have.
QueryRequest135b2b0::QueryRequest135b2b0(const Input135b2b0& a_input, RequestCallback<Reply135b200>&& a_callback) :
    WebRequest<Reply135b200>(kServiceMods, TextOf13560f0(MakeQueryPath135b2b0(a_input)),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
}
