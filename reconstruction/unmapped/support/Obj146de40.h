// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj146de40, Function146de40, Object146de40, Free146de40, s_heapReady146de40, s_free146de40: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady146de40;
extern void (*s_free146de40)(void*);

inline void Free146de40(void* a_memory)
{
    if (s_heapReady146de40 && s_free146de40) {
        s_free146de40(a_memory);
    }
}

class Object146de40
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object146de40();        // 02
};

class Obj146de40
{
public:
    static void Function146de40(Object146de40* a_object) noexcept;
};
