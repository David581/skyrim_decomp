// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj140b720, Base140b720, Owned140b720, Result140b720, Clone, Detach, Release140b720, Free140b720, s_alloc140b720, unk08, unk10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The global allocation function.
extern void* (*s_alloc140b720)(std::size_t);

void Release140b720(void* a_data);
void Free140b720(void* a_data);

class Base140b720
{
public:
    virtual ~Base140b720();

    std::uint32_t unk08;  // 08
};

// An owning pointer; it frees what it still holds.
class Owned140b720
{
public:
    explicit Owned140b720(Base140b720* a_ptr) :
        ptr(a_ptr)
    {
    }

    Owned140b720(Owned140b720&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned140b720()
    {
        if (ptr) {
            Free140b720(ptr);
        }
    }

    Base140b720* Detach()
    {
        Base140b720* result = ptr;
        ptr = nullptr;
        return result;
    }

    Base140b720* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result140b720
{
public:
    using Release = void (*)(void*);

    explicit Result140b720(Owned140b720&& a_owned) :
        data(Owned140b720(static_cast<Owned140b720&&>(a_owned)).Detach()),
        release(&Release140b720)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj140b720 : public Base140b720
{
public:
    Result140b720 Clone() const;

    void* unk10;  // 10
};
