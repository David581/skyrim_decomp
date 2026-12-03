// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj1514160, SmartPtr1514160, AllocBase1514160, ArrayBase1514160, Obj1514160: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj1514160
{
public:
    virtual ~RefObj1514160();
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

class SmartPtr1514160
{
public:
    ~SmartPtr1514160()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj1514160* m_ptr;  // 0x00
};

struct AllocBase1514160
{
    ~AllocBase1514160();
    void Deallocate();

    SmartPtr1514160* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase1514160
{
    ~ArrayBase1514160();

    std::uint32_t m_size;  // 0x00
};

class Obj1514160 : public AllocBase1514160, public ArrayBase1514160
{
public:
    ~Obj1514160();
};
