// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj140b790, Base140b790, Owned140b790, Result140b790, Clone, Detach, Release140b790, Free140b790, s_alloc140b790, unk08, unk10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The global allocation function.
extern void* (*s_alloc140b790)(std::size_t);

void Release140b790(void* a_data);
void Free140b790(void* a_data);

class Base140b790
{
public:
    virtual ~Base140b790();

    std::uint32_t unk08;  // 08
};

// An owning pointer; it frees what it still holds.
class Owned140b790
{
public:
    explicit Owned140b790(Base140b790* a_ptr) :
        ptr(a_ptr)
    {
    }

    Owned140b790(Owned140b790&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned140b790()
    {
        if (ptr) {
            Free140b790(ptr);
        }
    }

    Base140b790* Detach()
    {
        Base140b790* result = ptr;
        ptr = nullptr;
        return result;
    }

    Base140b790* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result140b790
{
public:
    using Release = void (*)(void*);

    explicit Result140b790(Owned140b790&& a_owned) :
        data(Owned140b790(static_cast<Owned140b790&&>(a_owned)).Detach()),
        release(&Release140b790)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj140b790 : public Base140b790
{
public:
    Result140b790 Clone() const;

    void* unk10;  // 10
};
