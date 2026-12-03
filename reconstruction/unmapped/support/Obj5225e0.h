// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj5225e0, SmartPtr5225e0, AllocBase5225e0, ArrayBase5225e0, Obj5225e0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj5225e0
{
public:
    virtual ~RefObj5225e0();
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

class SmartPtr5225e0
{
public:
    ~SmartPtr5225e0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj5225e0* m_ptr;  // 0x00
};

struct AllocBase5225e0
{
    ~AllocBase5225e0();
    void Deallocate();

    SmartPtr5225e0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase5225e0
{
    ~ArrayBase5225e0();

    std::uint32_t m_size;  // 0x00
};

class Obj5225e0 : public AllocBase5225e0, public ArrayBase5225e0
{
public:
    ~Obj5225e0();
};
