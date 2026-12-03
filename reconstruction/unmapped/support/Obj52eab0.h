// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj52eab0, SmartPtr52eab0, AllocBase52eab0, ArrayBase52eab0, Obj52eab0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj52eab0
{
public:
    virtual ~RefObj52eab0();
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

class SmartPtr52eab0
{
public:
    ~SmartPtr52eab0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj52eab0* m_ptr;  // 0x00
};

struct AllocBase52eab0
{
    ~AllocBase52eab0();
    void Deallocate();

    SmartPtr52eab0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase52eab0
{
    ~ArrayBase52eab0();

    std::uint32_t m_size;  // 0x00
};

class Obj52eab0 : public AllocBase52eab0, public ArrayBase52eab0
{
public:
    ~Obj52eab0();
};
