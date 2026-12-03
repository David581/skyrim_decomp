// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj7c48b0, SmartPtr7c48b0, AllocBase7c48b0, ArrayBase7c48b0, Obj7c48b0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj7c48b0
{
public:
    virtual ~RefObj7c48b0();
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

class SmartPtr7c48b0
{
public:
    ~SmartPtr7c48b0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj7c48b0* m_ptr;  // 0x00
};

struct AllocBase7c48b0
{
    ~AllocBase7c48b0();
    void Deallocate();

    SmartPtr7c48b0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase7c48b0
{
    ~ArrayBase7c48b0();

    std::uint32_t m_size;  // 0x00
};

class Obj7c48b0 : public AllocBase7c48b0, public ArrayBase7c48b0
{
public:
    ~Obj7c48b0();
};
