// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6a00 (unmapped/support/Obj1c6a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4d67d0, List4d67d0, Counter4d67d0, ClearList4d67d0, FreeCounter4d67d0, Unregister4d67d0, first, second, head, counter, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Counter4d67d0
{
    std::uint32_t value;  // 00
};

class List4d67d0;

void ClearList4d67d0(List4d67d0* a_list);

void FreeCounter4d67d0(Counter4d67d0* a_counter);

void Unregister4d67d0(List4d67d0* a_list);

class List4d67d0
{
public:
    // Empties the list, frees the counter and unregisters the list.
    ~List4d67d0()
    {
        if (head) {
            ClearList4d67d0(this);
            counter.value = 0;
        }
        FreeCounter4d67d0(&counter);
        Unregister4d67d0(this);
    }

    void*         head;     // 00
    std::uint64_t unk08;    // 08
    Counter4d67d0 counter;  // 10
};

class Obj4d67d0
{
public:
    ~Obj4d67d0();

    List4d67d0 first;   // 00
    List4d67d0 second;  // 18
};
