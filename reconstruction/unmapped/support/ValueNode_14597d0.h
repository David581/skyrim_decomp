// Source exposure: mixed (the pinned image listing; the declarations of the included headers, labelled there, among them names from CrashLogger PDB).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueNode, ValueNode::ToText, JsonContent14597d0, JsonContent14597d0::Get, WriteContent_1407e40, a_value, text, lists, unk00, kind: GUESS(low) STANDIN; by what the parts are used for; ValueNode is declared again because the merged ValueNode_13e67c0.h, which may be the same class, has no members and no ToText
// InlineText1409850, ServiceText: GUESS(low) STANDIN; from unmapped/buffers/InlineText1409850.h and unmapped/support/ReplyRequest.h, labelled there
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); from unmapped/support/FixedVector1281c90.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"
#include "ReplyRequest.h"
#include "unmapped/buffers/InlineText1409850.h"

// A value written out as JSON text. Declared again because the merged RequestContent and JsonValue_1408460 only declare the destructors
// of their parts, and this function destroys the parts itself.
class JsonContent14597d0
{
public:
    // Returns the text written so far.
    const char* Get() const { return text.Get(); }

private:
    ServiceText<0x1000>                  text;   // 0000
    FixedVector1281c90<std::uint64_t, 6> lists;  // 1020; guess: the lists that are still open. The size of an element is not known
};
static_assert(sizeof(JsonContent14597d0) == 0x1070, "JsonContent14597d0 size");

// One value of a document.
class ValueNode
{
public:
    // Returns the value as JSON text.
    InlineText1409850 ToText() const;  // compared: 0x14597d0

    std::uint64_t unk00;  // 00
    std::int32_t  kind;   // 08
};
static_assert(offsetof(ValueNode, kind) == 0x08, "ValueNode::kind offset");

// Writes a value out as text. The merged DocumentRequest_1377f50.h declares the same function as MakeContent_1407e40, for a document.
JsonContent14597d0 WriteContent_1407e40(const ValueNode& a_value);  // callee at 0x1407e40
