// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj139b260, Function139b260, Object139b260, Free139b260, s_heapReady139b260, s_free139b260: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady139b260;
extern void (*s_free139b260)(void*);

inline void Free139b260(void* a_memory)
{
    if (s_heapReady139b260 && s_free139b260) {
        s_free139b260(a_memory);
    }
}

class Object139b260
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object139b260();        // 02
};

class Obj139b260
{
public:
    static void Function139b260(Object139b260* a_object) noexcept;
};
