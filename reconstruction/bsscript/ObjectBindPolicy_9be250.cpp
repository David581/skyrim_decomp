// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9be250 SkyrimScript::ObjectBindPolicy::Function9be250
// Adapted bodies: none.
#include "ObjectBindPolicy_9be250.h"

// Reads a text from the storage and stores a copy of it in the output.
inline void ReadText(BSStorage& a_storage, BSFixedString& a_out)
{
    BSFixedString text;
    ReadText148b450(&a_storage, text);
    const BSFixedStringCS copy(text);
    a_out = copy;
}

// Replaces a value by the accessor's string when its type differs from the name.
inline void ClearIfOtherType(const BSFixedString& a_type, const BSFixedString& a_name, BSFixedString& a_value)
{
    if (a_type.value != a_name.value) {
        a_value = ClassTypeLeaf545380::QClassType();
    }
}

// Reads a byte of flags and a name, then for each of the two flags that is set a byte that is not used, a type text and a
// value text. A value is replaced when its type differs from the name. The first element of the array that is null or
// holds the name is taken out of the array and handed to the VM with the two values; without one, the VM gets an empty
// reference.
void SkyrimScript::ObjectBindPolicy::Function9be250(std::uint32_t a_key, BSStorage& a_storage, BSScrapArray<BSTSmartPointer<Block630200>>& a_objects)
{
    const MemoryContextScope scope(0x18);
    Owner9b5c20& owner = g_skyrimVM21a36e0->unk488;

    std::uint8_t flags = 0;
    a_storage.ReadValue(flags);

    BSFixedStringCS name;
    ReadText(a_storage, name);

    BSFixedStringCS firstType;
    BSFixedStringCS firstValue;
    BSFixedStringCS secondType;
    BSFixedStringCS secondValue;
    if (flags & 1) {
        const MemoryContextScope recordScope(0x18);
        std::uint8_t unused;
        a_storage.ReadValue(unused);
        ReadText(a_storage, firstType);
        ReadText(a_storage, firstValue);
    }
    if (flags & 2) {
        const MemoryContextScope recordScope(0x18);
        std::uint8_t unused;
        a_storage.ReadValue(unused);
        ReadText(a_storage, secondType);
        ReadText(a_storage, secondValue);
    }

    ClearIfOtherType(firstType, name, firstValue);
    ClearIfOtherType(secondType, name, secondValue);

    std::uint32_t index = 0;
    while (index < a_objects._size) {
        const Block630200* const object = a_objects.QBuffer()[index].pointer;
        if (!object || object->unk08.unk00 == name.value) {
            break;
        }
        ++index;
    }

    BSTSmartPointer<Block630200> found;
    if (index < a_objects._size) {
        found = a_objects.QBuffer()[index];
        a_objects.Remove(index, 1);
    }

    owner.Function9b3140(a_key, found, firstValue, secondValue);
}
