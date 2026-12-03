// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1307060, Function1307060, Object1307060, Free1307060, s_heapReady1307060, s_free1307060: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady1307060;
extern void (*s_free1307060)(void*);

inline void Free1307060(void* a_memory)
{
    if (s_heapReady1307060 && s_free1307060) {
        s_free1307060(a_memory);
    }
}

class Object1307060
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object1307060();        // 02
};

class Obj1307060
{
public:
    static void Function1307060(Object1307060* a_object) noexcept;
};
