// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146de90, Function146de90, Object146de90, Free146de90, s_heapReady146de90, s_free146de90: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady146de90;
extern void (*s_free146de90)(void*);

inline void Free146de90(void* a_memory)
{
    if (s_heapReady146de90 && s_free146de90) {
        s_free146de90(a_memory);
    }
}

class Object146de90
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object146de90();        // 02
};

class Obj146de90
{
public:
    static void Function146de90(Object146de90* a_object) noexcept;
};
