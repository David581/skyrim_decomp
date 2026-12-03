// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1418590, Function1418590, Object1418590, Free1418590, s_heapReady1418590, s_free1418590: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady1418590;
extern void (*s_free1418590)(void*);

inline void Free1418590(void* a_memory)
{
    if (s_heapReady1418590 && s_free1418590) {
        s_free1418590(a_memory);
    }
}

class Object1418590
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object1418590();        // 02
};

class Obj1418590
{
public:
    static void Function1418590(Object1418590* a_object) noexcept;
};
