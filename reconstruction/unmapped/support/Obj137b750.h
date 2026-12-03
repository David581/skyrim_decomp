// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj137b750, Function137b750, Object137b750, Free137b750, s_heapReady137b750, s_free137b750: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady137b750;
extern void (*s_free137b750)(void*);

inline void Free137b750(void* a_memory)
{
    if (s_heapReady137b750 && s_free137b750) {
        s_free137b750(a_memory);
    }
}

class Object137b750
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object137b750();        // 02
};

class Obj137b750
{
public:
    static void Function137b750(Object137b750* a_object) noexcept;
};
