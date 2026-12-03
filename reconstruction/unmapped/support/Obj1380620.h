// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1380620, Function1380620, Target1380620, Owned1380620, Result1380620, Detach, Release1380620, Free1380620, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release1380620(void* a_data);

void Free1380620(void* a_data);

// What the owned pointer points to.
struct Target1380620
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned1380620
{
public:
    Owned1380620(Owned1380620&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned1380620()
    {
        if (ptr) {
            Free1380620(ptr);
        }
    }

    Target1380620* Detach()
    {
        Target1380620* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target1380620* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result1380620
{
public:
    using Release = void (*)(void*);

    explicit Result1380620(Owned1380620&& a_owned) :
        data(Owned1380620(static_cast<Owned1380620&&>(a_owned)).Detach()),
        release(&Release1380620)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1380620
{
public:
    Result1380620 Function1380620(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned1380620 owned;              // 23028
};
