// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::Url: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::Url::AppendQuery: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::String, data, unk08, inlineMarker, length, inlineBuf, CStr, Size, BeginQueryParam, AppendEncoded: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace bnet {

struct String
{
    const char* CStr() const
    {
        return (inlineMarker != data) ? data : inlineBuf;
    }

    std::size_t Size() const
    {
        return length;
    }

    const char*   data;
    std::uint64_t unk08;
    const char*   inlineMarker;
    std::size_t   length;
    char          inlineBuf[1];
};
static_assert(offsetof(String, data) == 0x0, "data sits at 0x0");
static_assert(offsetof(String, inlineMarker) == 0x10, "inlineMarker sits at 0x10");
static_assert(offsetof(String, length) == 0x18, "length sits at 0x18");
static_assert(offsetof(String, inlineBuf) == 0x20, "inlineBuf sits at 0x20");

class Url
{
public:
    // Appends a query key and, if accepted, appends its encoded string value.
    void AppendQuery(const String& key, const String& value);  // compared: 0x13e6020

    bool BeginQueryParam(const String& key);
    bool AppendEncoded(const char* text, std::size_t length);
};

}  // namespace bnet
