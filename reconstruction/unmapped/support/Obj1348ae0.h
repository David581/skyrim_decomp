// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1348ae0, Function1348ae0, Object1348ae0, Free1348ae0, s_heapReady1348ae0, s_free1348ae0: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady1348ae0;
extern void (*s_free1348ae0)(void*);

inline void Free1348ae0(void* a_memory)
{
    if (s_heapReady1348ae0 && s_free1348ae0) {
        s_free1348ae0(a_memory);
    }
}

class Object1348ae0
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object1348ae0();        // 02
};

class Obj1348ae0
{
public:
    static void Function1348ae0(Object1348ae0* a_object) noexcept;
};
