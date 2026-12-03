// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj52ea10, SmartPtr52ea10, AllocBase52ea10, ArrayBase52ea10, Obj52ea10: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj52ea10
{
public:
    virtual ~RefObj52ea10();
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

class SmartPtr52ea10
{
public:
    ~SmartPtr52ea10()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj52ea10* m_ptr;  // 0x00
};

struct AllocBase52ea10
{
    ~AllocBase52ea10();
    void Deallocate();

    SmartPtr52ea10* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase52ea10
{
    ~ArrayBase52ea10();

    std::uint32_t m_size;  // 0x00
};

class Obj52ea10 : public AllocBase52ea10, public ArrayBase52ea10
{
public:
    ~Obj52ea10();
};
