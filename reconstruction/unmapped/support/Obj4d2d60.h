// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj4d2d60, SmartPtr4d2d60, AllocBase4d2d60, ArrayBase4d2d60, Obj4d2d60: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj4d2d60
{
public:
    virtual ~RefObj4d2d60();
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

class SmartPtr4d2d60
{
public:
    ~SmartPtr4d2d60()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj4d2d60* m_ptr;  // 0x00
};

struct AllocBase4d2d60
{
    ~AllocBase4d2d60();
    void Deallocate();

    SmartPtr4d2d60* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase4d2d60
{
    ~ArrayBase4d2d60();

    std::uint32_t m_size;  // 0x00
};

class Obj4d2d60 : public AllocBase4d2d60, public ArrayBase4d2d60
{
public:
    ~Obj4d2d60();
};
