// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de7f0 (unmapped/support/Obj3de7f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj860b40, Obj860b40::HeapAllocator, Obj860b40::ArrayBase, Obj860b40::Array, Obj860b40::items: GUESS(low)
#pragma once
#include <cstdint>

class Obj860b40
{
public:
    class HeapAllocator
    {
    public:
        ~HeapAllocator();
        void Deallocate();

        void* data;              // 0x00
        std::uint32_t capacity;  // 0x08
    };

    class ArrayBase
    {
    public:
        ~ArrayBase();

        std::uint32_t size;  // 0x00
    };

    class Array : public HeapAllocator, public ArrayBase
    {
    public:
        ~Array()
        {
            if (data != nullptr) {
                Deallocate();
                size = 0;
            }
        }
    };

    ~Obj860b40();  // compared: 0x860b40

    std::uint64_t unk00;  // 0x00
    Array items;          // 0x08
};
