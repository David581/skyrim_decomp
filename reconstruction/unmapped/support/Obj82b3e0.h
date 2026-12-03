// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj82b3e0, SmartPtr82b3e0, AllocBase82b3e0, ArrayBase82b3e0, Obj82b3e0: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj82b3e0
{
public:
    virtual ~RefObj82b3e0();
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

class SmartPtr82b3e0
{
public:
    ~SmartPtr82b3e0()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj82b3e0* m_ptr;  // 0x00
};

struct AllocBase82b3e0
{
    ~AllocBase82b3e0();
    void Deallocate();

    SmartPtr82b3e0* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase82b3e0
{
    ~ArrayBase82b3e0();

    std::uint32_t m_size;  // 0x00
};

class Obj82b3e0 : public AllocBase82b3e0, public ArrayBase82b3e0
{
public:
    ~Obj82b3e0();
};
