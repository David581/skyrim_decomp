// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj419650, SmartPtr419650, AllocBase419650, ArrayBase419650, Obj419650: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj419650
{
public:
    virtual ~RefObj419650();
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

class SmartPtr419650
{
public:
    ~SmartPtr419650()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj419650* m_ptr;  // 0x00
};

struct AllocBase419650
{
    ~AllocBase419650();
    void Deallocate();

    SmartPtr419650* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase419650
{
    ~ArrayBase419650();

    std::uint32_t m_size;  // 0x00
};

class Obj419650 : public AllocBase419650, public ArrayBase419650
{
public:
    ~Obj419650();
};
