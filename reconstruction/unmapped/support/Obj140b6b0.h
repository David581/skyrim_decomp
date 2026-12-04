// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj140b6b0, Base140b6b0, Owned140b6b0, Result140b6b0, Clone, Detach, Release140b6b0, Free140b6b0, s_alloc140b6b0, unk08, unk10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The global allocation function.
extern void* (*s_alloc140b6b0)(std::size_t);

void Release140b6b0(void* a_data);
void Free140b6b0(void* a_data);

class Base140b6b0
{
public:
    virtual ~Base140b6b0();

    std::uint32_t unk08;  // 08
};

// An owning pointer; it frees what it still holds.
class Owned140b6b0
{
public:
    explicit Owned140b6b0(Base140b6b0* a_ptr) :
        ptr(a_ptr)
    {
    }

    Owned140b6b0(Owned140b6b0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned140b6b0()
    {
        if (ptr) {
            Free140b6b0(ptr);
        }
    }

    Base140b6b0* Detach()
    {
        Base140b6b0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Base140b6b0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result140b6b0
{
public:
    using Release = void (*)(void*);

    explicit Result140b6b0(Owned140b6b0&& a_owned) :
        data(Owned140b6b0(static_cast<Owned140b6b0&&>(a_owned)).Detach()),
        release(&Release140b6b0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj140b6b0 : public Base140b6b0
{
public:
    Result140b6b0 Clone() const;

    void* unk10;  // 10
};
