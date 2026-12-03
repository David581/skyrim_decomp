// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1348a40, Function1348a40, Object1348a40, Free1348a40, s_heapReady1348a40, s_free1348a40: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady1348a40;
extern void (*s_free1348a40)(void*);

inline void Free1348a40(void* a_memory)
{
    if (s_heapReady1348a40 && s_free1348a40) {
        s_free1348a40(a_memory);
    }
}

class Object1348a40
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object1348a40();        // 02
};

class Obj1348a40
{
public:
    static void Function1348a40(Object1348a40* a_object) noexcept;
};
