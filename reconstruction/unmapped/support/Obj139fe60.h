// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x134ede0 (unmapped/support/Obj134ede0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139fe60, Function139fe60, Target139fe60, Owned139fe60, Result139fe60, Detach, Release139fe60, Free139fe60, data, release, ptr, owned, unk90: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

void Release139fe60(void* a_data);

void Free139fe60(void* a_data);

// What the owned pointer points to.
struct Target139fe60
{
    std::uint8_t pad00[0x90];  // 00
    void*        unk90;        // 90
};

// An owning pointer; it frees what it still holds.
class Owned139fe60
{
public:
    Owned139fe60(Owned139fe60&& a_other) :
        ptr(a_other.Detach())
    {
    }

    ~Owned139fe60()
    {
        if (ptr) {
            Free139fe60(ptr);
        }
    }

    Target139fe60* Detach()
    {
        Target139fe60* result = ptr;
        ptr = nullptr;
        return result;
    }

    Target139fe60* ptr;  // 00
};

// The pointer paired with the function that releases it.
class Result139fe60
{
public:
    using Release = void (*)(void*);

    explicit Result139fe60(Owned139fe60&& a_owned) :
        data(Owned139fe60(static_cast<Owned139fe60&&>(a_owned)).Detach()),
        release(&Release139fe60)
    {
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj139fe60
{
public:
    Result139fe60 Function139fe60(void* a_value);

    std::uint8_t pad00000[0x23028];  // 00000
    Owned139fe60 owned;              // 23028
};
