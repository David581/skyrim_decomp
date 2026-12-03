// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1281ae0 (unmapped/support/Obj1281ae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1336640, Holder1336640, holder, data, release: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A pointer and the function that releases it; the destructor runs the function once.
class Holder1336640
{
public:
    using Release = void (*)(void*);

    ~Holder1336640()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

class Obj1336640
{
public:
    ~Obj1336640();

    std::uint64_t unk00;   // 00
    Holder1336640 holder;  // 08
};

static_assert(sizeof(Obj1336640) == 0x18, "Obj1336640 size");
