// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj11e9630, SmartPtr11e9630, AllocBase11e9630, ArrayBase11e9630, Obj11e9630: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj11e9630
{
public:
    virtual ~RefObj11e9630();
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

class SmartPtr11e9630
{
public:
    ~SmartPtr11e9630()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj11e9630* m_ptr;  // 0x00
};

struct AllocBase11e9630
{
    ~AllocBase11e9630();
    void Deallocate();

    SmartPtr11e9630* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase11e9630
{
    ~ArrayBase11e9630();

    std::uint32_t m_size;  // 0x00
};

class Obj11e9630 : public AllocBase11e9630, public ArrayBase11e9630
{
public:
    ~Obj11e9630();
};
