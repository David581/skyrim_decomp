// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x125a700 (unmapped/support/Obj125a700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1306270, Function1306270, source, Source1306270, Holder1306270, Base1306270, Item1306270, data, release, Make1306270: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A typed pointer and the function that releases it; the destructor runs the function once.
// A holder of a derived type converts to a holder of its base by handing both over.
template <class T>
class Holder1306270
{
public:
    using Release = void (*)(void*);

    template <class U>
    Holder1306270(Holder1306270<U>&& a_other) noexcept :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder1306270()
    {
        if (release)
            release(data);
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

// What the caller receives, and the derived type the helper makes.
class Base1306270
{
};

class Item1306270 : public Base1306270
{
};

static_assert(sizeof(Holder1306270<Base1306270>) == 0x10, "Holder1306270 size");

// The member the holder is made from; only its address is used here.
struct Source1306270
{
    std::uint64_t unk00;  // 00
};

Holder1306270<Item1306270> Make1306270(const Source1306270& a_source);

class Obj1306270
{
public:
    Holder1306270<Base1306270> Function1306270() const;

    std::uint64_t unk00;   // 00
    Source1306270 source;  // 08
};
