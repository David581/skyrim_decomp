// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1c6a00, List1c6a00, Counter1c6a00, ClearList1c6a00, FreeCounter1c6a00, Unregister1c6a00, first, second, head, counter, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Counter1c6a00
{
    std::uint32_t value;  // 00
};

class List1c6a00;
void ClearList1c6a00(List1c6a00* a_list);
void FreeCounter1c6a00(Counter1c6a00* a_counter);
void Unregister1c6a00(List1c6a00* a_list);

class List1c6a00
{
public:
    // Empties the list, frees the counter and unregisters the list.
    ~List1c6a00()
    {
        if (head) {
            ClearList1c6a00(this);
            counter.value = 0;
        }
        FreeCounter1c6a00(&counter);
        Unregister1c6a00(this);
    }

    void*         head;     // 00
    std::uint64_t unk08;    // 08
    Counter1c6a00 counter;  // 10
};

class Obj1c6a00
{
public:
    ~Obj1c6a00();

    List1c6a00 first;   // 00
    List1c6a00 second;  // 18
};
