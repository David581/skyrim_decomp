// Source exposure: mixed (community declarations via bscore/BSScrapArray.h and gamebryo/nimain/NiPointer_f55f10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayHeapAllocator, BSTArrayBase, NiRefObject, NiPointer: declared and labelled in the included headers
// Array_eb51b0, Prefix_eb51b0, Resource_eb51b0, Record_eb51b0, Functioneb51b0, value, g_resources_eb51b0, g_firstRecords_eb51b0, g_secondRecords_eb51b0, g_slots_eb51b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

// An engine array that destroys its elements when it goes away; the destructor follows BSTArray::clear in bscore/BSScrapArray.h.
template <class T>
class Array_eb51b0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~Array_eb51b0()
    {
        if (_data) {
            const std::uint32_t count = _size;
            T*                  item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            _size = 0;
        }
    }

    T* data() const { return static_cast<T*>(_data); }
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }
};
static_assert(sizeof(Array_eb51b0<void*>) == 0x18, "Array_eb51b0 size");

// Polymorphic, so that it stays first and the counted base follows it at 0x180.
struct Prefix_eb51b0
{
    virtual ~Prefix_eb51b0();  // 000

    std::uint8_t unk008[0x178];  // 008
};
static_assert(sizeof(Prefix_eb51b0) == 0x180, "Prefix_eb51b0 size");

// A counted object whose count is a later base.
class Resource_eb51b0 : public Prefix_eb51b0, public NiRefObject
{};

struct Record_eb51b0
{
    std::uint64_t value;  // 00
};

extern Array_eb51b0<NiPointer<Resource_eb51b0>>* g_resources_eb51b0;
extern Array_eb51b0<Record_eb51b0*>*             g_firstRecords_eb51b0;
extern Array_eb51b0<Record_eb51b0*>*             g_secondRecords_eb51b0;
extern NiPointer<Resource_eb51b0>                g_slots_eb51b0[2][9];

void Functioneb51b0();  // compared: 0xeb51b0
