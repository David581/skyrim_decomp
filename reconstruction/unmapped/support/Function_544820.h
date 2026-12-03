// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ArrayAllocator544820, ArrayBase544820, Function_544820, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    ~BSFixedString();
    const char* _data;
};

struct ArrayAllocator544820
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

static_assert(sizeof(ArrayAllocator544820) == 0x10, "ArrayAllocator544820 size");

struct ArrayBase544820
{
    ~ArrayBase544820();

    std::uint32_t size;  // 00
};

class Function_544820 :
    public ArrayAllocator544820,
    public ArrayBase544820
{
public:
    ~Function_544820();  // compared: 0x544820
};

static_assert(offsetof(Function_544820, size) == 0x10, "Function_544820::size offset");
