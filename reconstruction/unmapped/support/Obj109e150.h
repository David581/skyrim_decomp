// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObj109e150, SmartPtr109e150, AllocBase109e150, ArrayBase109e150, Obj109e150: GUESS(low)
#pragma once
#include <cstdint>
#include <intrin.h>

class RefObj109e150
{
public:
    virtual ~RefObj109e150();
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

class SmartPtr109e150
{
public:
    ~SmartPtr109e150()
    {
        if (m_ptr)
        {
            m_ptr->Release();
        }
    }

    RefObj109e150* m_ptr;  // 0x00
};

struct AllocBase109e150
{
    ~AllocBase109e150();
    void Deallocate();

    SmartPtr109e150* m_data;  // 0x00
    std::uint64_t unk08;     // 0x08
};

struct ArrayBase109e150
{
    ~ArrayBase109e150();

    std::uint32_t m_size;  // 0x00
};

class Obj109e150 : public AllocBase109e150, public ArrayBase109e150
{
public:
    ~Obj109e150();
};
