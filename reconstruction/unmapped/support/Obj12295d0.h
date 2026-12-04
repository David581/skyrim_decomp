// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6a00 (unmapped/support/Obj1c6a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12295d0, List12295d0, Counter12295d0, ClearList12295d0, FreeCounter12295d0, Unregister12295d0, first, second, head, counter, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Counter12295d0
{
    std::uint32_t value;  // 00
};

class List12295d0;

void ClearList12295d0(List12295d0* a_list);

void FreeCounter12295d0(Counter12295d0* a_counter);

void Unregister12295d0(List12295d0* a_list);

class List12295d0
{
public:
    // Empties the list, frees the counter and unregisters the list.
    ~List12295d0()
    {
        if (head) {
            ClearList12295d0(this);
            counter.value = 0;
        }
        FreeCounter12295d0(&counter);
        Unregister12295d0(this);
    }

    void*         head;     // 00
    std::uint64_t unk08;    // 08
    Counter12295d0 counter;  // 10
};

class Obj12295d0
{
public:
    ~Obj12295d0();

    List12295d0 first;   // 00
    List12295d0 second;  // 18
};
