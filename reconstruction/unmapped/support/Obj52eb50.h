// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj52eb50, SmartPtr52eb50, AllocBase52eb50, ArrayBase52eb50, Obj52eb50: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj52eb50
{
public:
    virtual ~RefObj52eb50();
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

class SmartPtr52eb50
{
public:
    ~SmartPtr52eb50()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj52eb50* m_ptr;  // 0x00
};

struct AllocBase52eb50
{
    ~AllocBase52eb50();
    void Deallocate();

    SmartPtr52eb50* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase52eb50
{
    ~ArrayBase52eb50();

    std::uint32_t m_size;  // 0x00
};

class Obj52eb50 : public AllocBase52eb50, public ArrayBase52eb50
{
public:
    ~Obj52eb50();
};
