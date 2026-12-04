// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x140a0e0 (unmapped/support/Obj140a0e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj140a260, Base140a260, Owned140a260, Result140a260, Clone, Detach, Release140a260, Free140a260, s_alloc140a260, unk08, unk10, data, release, ptr: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The global allocation function.
extern void* (*s_alloc140a260)(std::size_t);

void Release140a260(void* a_data);
void Free140a260(void* a_data);

class Base140a260
{
public:
    virtual ~Base140a260();

    std::uint32_t unk08;  // 08
};

// An owning pointer; it frees what it still holds.
class Owned140a260
{
public:
    explicit Owned140a260(Base140a260* a_ptr) :
        ptr(a_ptr)
    {
    }

    Owned140a260(Owned140a260&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned140a260()
    {
        if (ptr) {
            Free140a260(ptr);
        }
    }

    Base140a260* Detach()
    {
        Base140a260* result = ptr;
        ptr = nullptr;
        return result;
    }

    Base140a260* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result140a260
{
public:
    using Release = void (*)(void*);

    explicit Result140a260(Owned140a260&& a_owned) :
        data(Owned140a260(static_cast<Owned140a260&&>(a_owned)).Detach()),
        release(&Release140a260)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj140a260 : public Base140a260
{
public:
    Result140a260 Clone() const;

    void* unk10;  // 10
};
