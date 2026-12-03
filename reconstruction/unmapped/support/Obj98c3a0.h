// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj98c3a0, SmartPtr98c3a0, AllocBase98c3a0, ArrayBase98c3a0, Obj98c3a0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj98c3a0
{
public:
    virtual ~RefObj98c3a0();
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

class SmartPtr98c3a0
{
public:
    ~SmartPtr98c3a0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj98c3a0* m_ptr;  // 0x00
};

struct AllocBase98c3a0
{
    ~AllocBase98c3a0();
    void Deallocate();

    SmartPtr98c3a0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase98c3a0
{
    ~ArrayBase98c3a0();

    std::uint32_t m_size;  // 0x00
};

class Obj98c3a0 : public AllocBase98c3a0, public ArrayBase98c3a0
{
public:
    ~Obj98c3a0();
};
