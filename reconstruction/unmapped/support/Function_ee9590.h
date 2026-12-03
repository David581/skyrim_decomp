// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c7590 (bscore/BSTArrayAllocatorFunctor_1c7590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_ee9590, Allocate, Free, SetSize, SetAt, SetAtGrow, Functionee9590, vtable, data, capacity, size, effectiveSize, growthBy: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_ee9590
{
public:
    static void* Allocate(std::size_t a_bytes);
    static void Free(void* a_ptr);

    void SetSize(std::uint32_t a_newSize)
    {
        if (a_newSize == capacity) {
            return;
        }
        if (a_newSize < size) {
            for (std::uint16_t i = static_cast<std::uint16_t>(a_newSize); i < size; ++i) {
                if (data[i] != nullptr) {
                    data[i] = nullptr;
                    --effectiveSize;
                }
            }
            size = static_cast<std::uint16_t>(a_newSize);
        }
        std::uint64_t** oldData = data;
        capacity = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            data = static_cast<std::uint64_t**>(Allocate(static_cast<std::size_t>(capacity) * sizeof(std::uint64_t*)));
            for (std::uint16_t i = 0; i < size; ++i) {
                data[i] = oldData[i];
            }
            for (std::uint16_t i = size; i < capacity; ++i) {
                data[i] = nullptr;
            }
        } else {
            data = nullptr;
        }
        Free(oldData);
    }

    void SetAt(std::uint32_t a_index, std::uint64_t* const& a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullptr) {
                ++effectiveSize;
            }
        } else {
            if (a_element != nullptr) {
                if (data[a_index] == nullptr) {
                    ++effectiveSize;
                }
            } else if (data[a_index] != nullptr) {
                --effectiveSize;
            }
        }
        data[a_index] = a_element;
    }

    void SetAtGrow(std::uint32_t a_index, std::uint64_t* const& a_element)
    {
        if (a_index >= capacity) {
            SetSize(a_index + growthBy);
        }
        SetAt(a_index, a_element);
    }

    std::uint32_t Functionee9590(std::uint64_t* const& a_element);  // compared: 0xee9590

    void* vtable;             // 00
    std::uint64_t** data;     // 08
    std::uint16_t capacity;   // 10
    std::uint16_t size;       // 12
    std::uint16_t effectiveSize;  // 14
    std::uint16_t growthBy;   // 16
};

static_assert(sizeof(Function_ee9590) == 0x18, "Function_ee9590 size");
