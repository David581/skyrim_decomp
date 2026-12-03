// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14185e0, Function14185e0, Object14185e0, Free14185e0, s_heapReady14185e0, s_free14185e0: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady14185e0;
extern void (*s_free14185e0)(void*);

inline void Free14185e0(void* a_memory)
{
    if (s_heapReady14185e0 && s_free14185e0) {
        s_free14185e0(a_memory);
    }
}

class Object14185e0
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object14185e0();        // 02
};

class Obj14185e0
{
public:
    static void Function14185e0(Object14185e0* a_object) noexcept;
};
