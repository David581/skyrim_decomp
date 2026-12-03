// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1307060 (unmapped/support/Obj1307060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj13ddad0, Function13ddad0, Object13ddad0, Free13ddad0, s_heapReady13ddad0, s_free13ddad0: GUESS(low) STANDIN; original owner is unknown
#pragma once

extern void* s_heapReady13ddad0;
extern void (*s_free13ddad0)(void*);

inline void Free13ddad0(void* a_memory)
{
    if (s_heapReady13ddad0 && s_free13ddad0) {
        s_free13ddad0(a_memory);
    }
}

class Object13ddad0
{
public:
    virtual void Unk00();            // 00
    virtual void Unk01();            // 01
    virtual ~Object13ddad0();        // 02
};

class Obj13ddad0
{
public:
    static void Function13ddad0(Object13ddad0* a_object) noexcept;
};
