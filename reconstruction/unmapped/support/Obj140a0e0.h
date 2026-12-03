// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140a0e0, Base140a0e0, Owned140a0e0, Result140a0e0, Clone, Detach, Release140a0e0, Free140a0e0, s_alloc140a0e0, unk08, unk10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The global allocation function.
extern void* (*s_alloc140a0e0)(std::size_t);

void Release140a0e0(void* a_data);
void Free140a0e0(void* a_data);

class Base140a0e0
{
public:
    virtual ~Base140a0e0();

    std::uint32_t unk08;  // 08
};

// An owning pointer; it frees what it still holds.
class Owned140a0e0
{
public:
    explicit Owned140a0e0(Base140a0e0* a_ptr) :
        ptr(a_ptr)
    {
    }

    Owned140a0e0(Owned140a0e0&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned140a0e0()
    {
        if (ptr) {
            Free140a0e0(ptr);
        }
    }

    Base140a0e0* Detach()
    {
        Base140a0e0* result = ptr;
        ptr = nullptr;
        return result;
    }

    Base140a0e0* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result140a0e0
{
public:
    using Release = void (*)(void*);

    explicit Result140a0e0(Owned140a0e0&& a_owned) :
        data(Owned140a0e0(static_cast<Owned140a0e0&&>(a_owned)).Detach()),
        release(&Release140a0e0)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj140a0e0 : public Base140a0e0
{
public:
    Result140a0e0 Clone() const;

    void* unk10;  // 10
};
