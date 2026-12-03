// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayAllocator544790, ArrayBase544790, Function_544790, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* _data;
};

struct ArrayAllocator544790
{
    void Deallocate();

    BSFixedString* data()
    {
        return capacityAndLocal < 0 ? reinterpret_cast<BSFixedString*>(local) : heap;
    }

    std::int32_t capacityAndLocal;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        BSFixedString* heap;
        char local[8];
    };  // 08
};
static_assert(sizeof(ArrayAllocator544790) == 0x10, "ArrayAllocator544790 size");

struct ArrayBase544790
{
    ~ArrayBase544790();

    std::uint32_t size;  // 00
};

class Function_544790 :
    public ArrayAllocator544790,
    public ArrayBase544790
{
public:
    ~Function_544790();  // compared: 0x544790
};
static_assert(offsetof(Function_544790, size) == 0x10, "Function_544790::size offset");
