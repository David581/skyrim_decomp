// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// bnet::_impl::JsonBuilder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::_impl::JsonBuilder::Push: CRASHLOGGER_PDB(59818@2026.10.24)
// bnet::String, data, unk08, inlineMarker, unk18, inlineBuf, PrepareJsonValue1301110, AppendJsonString1301110: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

namespace bnet {

struct String
{
    const char*   data;
    std::uint64_t unk08;
    const char*   inlineMarker;
    std::uint64_t unk18;
    char          inlineBuf[1];
};
static_assert(offsetof(String, data) == 0x0, "data sits at 0x0");
static_assert(offsetof(String, inlineMarker) == 0x10, "inlineMarker sits at 0x10");
static_assert(offsetof(String, inlineBuf) == 0x20, "inlineBuf sits at 0x20");

namespace _impl {

class JsonBuilder
{
public:
    // Prepares the builder and appends the string value's C-string payload.
    void Push(const String& value);  // compared: 0x1301110
};

}  // namespace _impl
}  // namespace bnet

void PrepareJsonValue1301110(bnet::_impl::JsonBuilder* builder);
void AppendJsonString1301110(bnet::_impl::JsonBuilder* builder, const char* text);
