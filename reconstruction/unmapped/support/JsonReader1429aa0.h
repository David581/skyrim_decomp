// Source exposure: mixed (pinned image and included project declarations, credited in their headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: project adaptations as credited below, checked against the pinned image.
// Adapted bodies: ResultOf from unmapped/support/ValueReader1429b90.cpp and MakeItem142a9b0 from unmapped/support/JsonReader142a9b0.cpp (CC0-1.0).
// JsonReader1429aa0, ReadNode, a_key, a_out, node, result, document, ResultOf, a_status: GUESS(low) STANDIN; the key lookup and result conversion follow adjacent readers.
// bnet::UniquePtr: EXE_RTTI; from UniquePtr.h
#pragma once

#include <new>

#include "JsonReader142a9b0.h"
#include "ValueReader1429b90.h"
#include "FreeFunction_14261c0.h"

// noinline: the move assignment has its own body at 0x14289c0, called on the temporary.
extern template bnet::UniquePtr<JsonItem142a9b0>& bnet::UniquePtr<JsonItem142a9b0>::operator=(bnet::UniquePtr<JsonItem142a9b0>&&) noexcept;  // callee at 0x14289c0

class JsonReader1429aa0
{
public:
    ReadResult1429b90 ReadNode(const char* a_key, JsonValue142a9b0* a_out) const;

    JsonDocument142a9b0* document;  // 00
};
