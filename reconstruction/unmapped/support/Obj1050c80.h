// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj1050c80, SmartPtr1050c80, AllocBase1050c80, ArrayBase1050c80, Obj1050c80: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj1050c80
{
public:
    virtual ~RefObj1050c80();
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

class SmartPtr1050c80
{
public:
    ~SmartPtr1050c80()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj1050c80* m_ptr;  // 0x00
};

struct AllocBase1050c80
{
    ~AllocBase1050c80();
    void Deallocate();

    SmartPtr1050c80* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase1050c80
{
    ~ArrayBase1050c80();

    std::uint32_t m_size;  // 0x00
};

class Obj1050c80 : public AllocBase1050c80, public ArrayBase1050c80
{
public:
    ~Obj1050c80();
};
