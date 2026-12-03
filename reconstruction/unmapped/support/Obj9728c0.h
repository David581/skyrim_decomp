// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de7f0 (unmapped/support/Obj3de7f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj9728c0, Obj9728c0::HeapAllocator, Obj9728c0::ArrayBase, Obj9728c0::Array, Obj9728c0::items: GUESS(low)
#pragma once
#include <cstdint>

class Obj9728c0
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

    ~Obj9728c0();  // compared: 0x9728c0

    std::uint64_t unk00;  // 0x00
    Array items;          // 0x08
};
