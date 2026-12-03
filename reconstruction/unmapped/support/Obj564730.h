// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj564730, SmartPtr564730, AllocBase564730, ArrayBase564730, Obj564730: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj564730
{
public:
    virtual ~RefObj564730();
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

class SmartPtr564730
{
public:
    ~SmartPtr564730()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj564730* m_ptr;  // 0x00
};

struct AllocBase564730
{
    ~AllocBase564730();
    void Deallocate();

    SmartPtr564730* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase564730
{
    ~ArrayBase564730();

    std::uint32_t m_size;  // 0x00
};

class Obj564730 : public AllocBase564730, public ArrayBase564730
{
public:
    ~Obj564730();
};
