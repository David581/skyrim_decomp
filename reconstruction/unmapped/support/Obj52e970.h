// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj52e970, SmartPtr52e970, AllocBase52e970, ArrayBase52e970, Obj52e970: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj52e970
{
public:
    virtual ~RefObj52e970();
    virtual void DeleteThis();

    void Release()
    {
        // Atomic refcount release on intrusive refcounted object.
        const long count = _InterlockedDecrement(&m_refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long m_refCount;  // 0x08
};

class SmartPtr52e970
{
public:
    ~SmartPtr52e970()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj52e970* m_ptr;  // 0x00
};

struct AllocBase52e970
{
    ~AllocBase52e970();
    void Deallocate();

    SmartPtr52e970* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase52e970
{
    ~ArrayBase52e970();

    std::uint32_t m_size;  // 0x00
};

class Obj52e970 : public AllocBase52e970, public ArrayBase52e970
{
public:
    ~Obj52e970();
};
