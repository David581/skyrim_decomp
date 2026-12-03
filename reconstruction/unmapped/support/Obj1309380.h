// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1309380, Function1309380, Object1309380, Free1309380, s_heapReady1309380, s_free1309380: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady1309380;
extern void (*s_free1309380)(void*);

inline void Free1309380(void* a_memory)
{
    if (s_heapReady1309380 && s_free1309380) {
        s_free1309380(a_memory);
    }
}

class Object1309380
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object1309380();        // 02
};

class Obj1309380
{
public:
    static void Function1309380(Object1309380* a_object) noexcept;
};
