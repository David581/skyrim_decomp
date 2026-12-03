// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x3de7f0 (unmapped/support/Obj3de7f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj253820, Obj253820::HeapAllocator, Obj253820::ArrayBase, Obj253820::Array, Obj253820::items: GUESS(low)
#pragma once
#include <cstdint>

class Obj253820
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

    ~Obj253820();  // compared: 0x253820

    std::uint64_t unk00;  // 0x00
    Array items;          // 0x08
};
