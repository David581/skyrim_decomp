// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj441100, SmartPtr441100, AllocBase441100, ArrayBase441100, Obj441100: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj441100
{
public:
    virtual ~RefObj441100();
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

class SmartPtr441100
{
public:
    ~SmartPtr441100()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj441100* m_ptr;  // 0x00
};

struct AllocBase441100
{
    ~AllocBase441100();
    void Deallocate();

    SmartPtr441100* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase441100
{
    ~ArrayBase441100();

    std::uint32_t m_size;  // 0x00
};

class Obj441100 : public AllocBase441100, public ArrayBase441100
{
public:
    ~Obj441100();
};
