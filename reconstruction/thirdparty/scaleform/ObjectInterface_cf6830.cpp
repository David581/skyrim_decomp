// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original implementation from the pinned game build, with the cited declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf6830 GFxValue::ObjectInterface::ObjectAddRef
// Adapted bodies: none
#include "ObjectInterface_cf6830.h"

void GFxValue::ObjectInterface::ObjectAddRef(GFxValue* value, void* data)
{
    switch (static_cast<std::uint32_t>(value->_type) & static_cast<std::uint32_t>(ValueType::kTypeMask)) {
    case static_cast<std::uint32_t>(ValueType::kString):
        ++static_cast<StringNode*>(data)->refCount;
        break;
    case static_cast<std::uint32_t>(ValueType::kStringW):
        AddRefWideString(static_cast<WideStringHeader*>(data) - 1);
        break;
    case static_cast<std::uint32_t>(ValueType::kObject):
    case static_cast<std::uint32_t>(ValueType::kArray): {
        ObjectNode* node = FindObjectNode(data);
        node->refCount = (node->refCount + 1) & 0x8FFFFFFF;
        break;
    }
    case static_cast<std::uint32_t>(ValueType::kDisplayObject): {
        using DisplayRefCount = std::uint32_t;
        ++*static_cast<DisplayRefCount*>(data);
        break;
    }
    default:
        break;
    }
}
