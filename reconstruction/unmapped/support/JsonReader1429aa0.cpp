// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: ResultOf from unmapped/support/ValueReader1429b90.cpp and MakeItem142a9b0 from unmapped/support/JsonReader142a9b0.cpp (CC0-1.0).
// 0x1429aa0 JsonReader1429aa0::ReadNode
// CI hash: 0x1429aa0 ?ReadNode@JsonReader1429aa0@@QEBA?AW4ReadResult1429b90@@PEBDPEAUJsonValue142a9b0@@@Z
#include "JsonReader1429aa0.h"

namespace
{
// Translates a status of the library into the reader's own result.
inline ReadResult1429b90 ResultOf(std::int32_t a_status)
{
    if (a_status == 0) {
        return ReadResult1429b90::kDone;
    }
    if (a_status <= 14) {
        return ReadResult1429b90::kNotRead;
    }
    if ((a_status >= 20 && a_status <= 28) || a_status == 32) {
        return ReadResult1429b90::kUnk6;
    }
    switch (a_status) {
    case 30:
        return ReadResult1429b90::kUnk2;
    case 31:
        return ReadResult1429b90::kUnk4;
    case 33:
        return ReadResult1429b90::kUnk3;
    case 34:
        return ReadResult1429b90::kUnk5;
    default:
        return ReadResult1429b90::kUnk8;
    }
}
}  // namespace

// Puts a copy of a node on the library's heap.
inline bnet::UniquePtr<JsonItem142a9b0> MakeItem142a9b0(const JsonNode142a9b0& a_node)
{
    return bnet::UniquePtr<JsonItem142a9b0>(new (gGlobalAllocFn(sizeof(JsonItem142a9b0))) JsonItem142a9b0(a_node), ReleaseItem142a9b0);
}

// Look up a key and optionally retain the resulting node, even when the lookup failed.
ReadResult1429b90 JsonReader1429aa0::ReadNode(const char* a_key, JsonValue142a9b0* a_out) const
{
    JsonNode142a9b0 node;
    auto result = ResultOf(JsonLookup142a9b0(document->root, a_key, &node));
    if (a_out) {
        *a_out = JsonValue142a9b0(node);
    }
    return result;
}
