// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139b2b0, Function139b2b0, Object139b2b0, Free139b2b0, s_heapReady139b2b0, s_free139b2b0: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady139b2b0;
extern void (*s_free139b2b0)(void*);

inline void Free139b2b0(void* a_memory)
{
    if (s_heapReady139b2b0 && s_free139b2b0) {
        s_free139b2b0(a_memory);
    }
}

class Object139b2b0
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object139b2b0();        // 02
};

class Obj139b2b0
{
public:
    static void Function139b2b0(Object139b2b0* a_object) noexcept;
};
