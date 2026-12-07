// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original implementation from the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectAddRef, ValueType, _type, kArray, kDisplayObject, kObject, kString, kStringW, kTypeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringNode, WideStringHeader, ObjectNode, refCount, AddRefWideString, FindObjectNode, movieRoot, objectInterface, unk00: GUESS(low)
#pragma once

#include <cstdint>

// Reference-counted string payload; only the count is used here.
struct StringNode
{
    std::uint8_t  unk00[0x10];
    std::uint32_t refCount;
};

// Header that precedes the characters of a wide string payload.
struct WideStringHeader
{
    std::uint8_t unk00[0x18];
};

// Reference-counted object record; the count word keeps its top flags.
struct ObjectNode
{
    std::uint8_t  unk00[0x10];
    std::uint32_t refCount;
};

void AddRefWideString(WideStringHeader* header);
ObjectNode* FindObjectNode(void* data);

class GFxValue
{
public:
    enum class ValueType : std::uint32_t
    {
        kString = 0x04,
        kStringW = 0x05,
        kObject = 0x06,
        kArray = 0x07,
        kDisplayObject = 0x08,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        // Takes one more reference on the payload that the value's type names.
        void ObjectAddRef(GFxValue* value, void* data);

        void* movieRoot;
    };

    ObjectInterface* objectInterface;
    ValueType        _type;
};
