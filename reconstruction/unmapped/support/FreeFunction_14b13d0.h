// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the resize follows ResizeOwningArray in unmapped/support/FreeFunction_932450.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// typeInfoLock, objectTypeToTypeID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14b13d0, NameArray_14b13d0, TypeNames_14b13d0: GUESS(low) STANDIN; so is every other name here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/BSTHashMap_14b0e40.h"

// A scratch array of pooled strings, with the storage functions it is given.
struct NameArray_14b13d0 : BSScrapArray<BSFixedString>
{
    bool Allocate_14b13d0(std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce1010
    bool Reallocate_14b13d0(std::uint32_t a_capacity, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize);                        // callee at 0xce10a0
    void ConstructRange_14b13d0(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x14c99d0
    void DestroyRange_14b13d0(std::uint32_t a_start, std::uint32_t a_count);    // callee at 0x14c9c00

    // Gives the array a_newSize entries; the size stays as it was when the storage cannot grow.
    void Resize(std::uint32_t a_newSize)
    {
        if (a_newSize == 0) {
            BSFixedString* entry = data();
            if (entry) {
                const std::uint32_t count = _size;
                for (std::uint32_t i = 0; i < count; ++i) {
                    entry->~BSFixedString();
                    ++entry;
                }
            }
        } else if (a_newSize != _size) {
            if (a_newSize > _capacity) {
                const bool ok = _capacity == 0 ? Allocate_14b13d0(a_newSize, sizeof(BSFixedString)) :
                                                 Reallocate_14b13d0(a_newSize, _size, 0, 0, sizeof(BSFixedString));
                if (!ok) {
                    return;
                }
                ConstructRange_14b13d0(_size, a_newSize - _size);
            } else if (a_newSize < _size) {
                DestroyRange_14b13d0(a_newSize, _size - a_newSize);
            } else {
                ConstructRange_14b13d0(_size, a_newSize - _size);
            }
        }
        _size = a_newSize;
    }
};

// The part of the virtual machine that the function reads.
struct TypeNames_14b13d0
{
    std::uint8_t                        unk000[0xC0];        // 000
    BSSpinLock                          typeInfoLock;        // 0C0
    std::uint8_t                        unk0C8[0x1B8 - 0xC8];  // 0C8
    BSTHashMap<BSFixedString, VMTypeID> objectTypeToTypeID;  // 1B8
};
static_assert(offsetof(TypeNames_14b13d0, objectTypeToTypeID) == 0x1B8, "TypeNames_14b13d0 layout");

void Function14b13d0(TypeNames_14b13d0& a_types, NameArray_14b13d0& a_names);  // compared: 0x14b13d0
