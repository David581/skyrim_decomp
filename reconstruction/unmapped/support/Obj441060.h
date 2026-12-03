// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj441060, SmartPtr441060, AllocBase441060, ArrayBase441060, Obj441060: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj441060
{
public:
    virtual ~RefObj441060();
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

class SmartPtr441060
{
public:
    ~SmartPtr441060()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj441060* m_ptr;  // 0x00
};

struct AllocBase441060
{
    ~AllocBase441060();
    void Deallocate();

    SmartPtr441060* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase441060
{
    ~ArrayBase441060();

    std::uint32_t m_size;  // 0x00
};

class Obj441060 : public AllocBase441060, public ArrayBase441060
{
public:
    ~Obj441060();
};
