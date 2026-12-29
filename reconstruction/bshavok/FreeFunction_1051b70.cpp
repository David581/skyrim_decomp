// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051b70 GetShapeAtKeys1051b70
// Adapted bodies: none
#include "FreeFunction_1051b70.h"

// The place of the last key before the one that ends the list, or zero when the list has no end.
inline std::uint32_t FindLastKey1051b70(const std::uint32_t* a_keys, std::uint32_t a_numKeys)
{
    bool          found = false;
    std::uint32_t last = 0;
    for (std::uint32_t i = 1; i < a_numKeys && !found; ++i) {
        if (a_keys[i] == kInvalidKey) {
            found = true;
            last = i - 1;
        }
    }
    return last;
}

// Follows a list of shape keys from an outer shape to the shape inside it, from the last key down to a given level.
// Between two levels the walk goes through the game's object of the shape that holds the next children: a tree has it at its container, a list is that shape itself.
const hkpShape* GetShapeAtKeys1051b70(const hkpShape* a_shape, const std::uint32_t* a_keys, std::uint32_t a_numKeys, void* a_buffer, std::uint32_t a_lastLevel)
{
    const hkpShape* shape = a_shape;
    if (a_keys && a_keys[0] != kInvalidKey) {
        const bhkShape* wrapper = a_shape ? a_shape->userData : nullptr;
        // the first test ends the walk after level zero, when the count has gone below it
        for (std::uint32_t level = FindLastKey1051b70(a_keys, a_numKeys); level < 0xFFFFFFFF && level >= a_lastLevel && wrapper; --level) {
            const std::uint32_t key = a_keys[level];
            const auto*         collection = static_cast<const hkpShapeCollection*>(wrapper->referencedObject);
            shape = collection ? collection->GetChildShape(key, a_buffer) : nullptr;
            wrapper = nullptr;
            if (shape && level > a_lastLevel) {
                const hkpShapeType type = shape->type;
                if (type == hkpShapeType::kBVTree || type == hkpShapeType::kMOPP) {
                    const auto* children = static_cast<const hkpShapeCollection*>(shape->GetContainer());
                    wrapper = children ? children->userData : nullptr;
                } else if (type == hkpShapeType::kList) {
                    wrapper = shape->userData;
                }
            }
        }
    }
    return shape;
}
