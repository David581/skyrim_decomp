// Source exposure: mixed (the pinned image listing; through the included headers, community headers, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1497af0 BSScript::BoundScript::SimpleValue::AllocateElements1497af0
#include "SimpleValue_1497af0.h"

#include <cstring>
#include <new>

// Stores the element count and makes a new block for the elements. Object handles start at zero and strings start empty.
void BSScript::BoundScript::SimpleValue::AllocateElements1497af0(std::uint32_t a_count)
{
    value = a_count;
    if (a_count) {
        if (type == kObjectArray) {
            std::uint64_t* handles = new std::uint64_t[a_count];
            std::memset(handles, 0, a_count * sizeof(std::uint64_t));
            objectHandles = handles;
        } else {
            // One allocation serves the plain values and the texts; both are eight bytes long.
            ElementValue* values = new ElementValue[a_count];
            if (type == kStringArray) {
                for (std::uint32_t i = 0; i < a_count; ++i) {
                    ::new (reinterpret_cast<BSFixedString*>(values) + i) BSFixedString(EmptyText1b58020::text);
                }
            } else {
                std::memset(values, 0, a_count * sizeof(ElementValue));
            }
            elementValues = values;
        }
    } else {
        elements = nullptr;
    }
}
