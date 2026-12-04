// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6a00 (unmapped/support/Obj1c6a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4e6b80, List4e6b80, Counter4e6b80, ClearList4e6b80, FreeCounter4e6b80, Unregister4e6b80, first, second, head, counter, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Counter4e6b80
{
    std::uint32_t value;  // 00
};

class List4e6b80;

void ClearList4e6b80(List4e6b80* a_list);

void FreeCounter4e6b80(Counter4e6b80* a_counter);

void Unregister4e6b80(List4e6b80* a_list);

class List4e6b80
{
public:
    // Empties the list, frees the counter and unregisters the list.
    ~List4e6b80()
    {
        if (head) {
            ClearList4e6b80(this);
            counter.value = 0;
        }
        FreeCounter4e6b80(&counter);
        Unregister4e6b80(this);
    }

    void*         head;     // 00
    std::uint64_t unk08;    // 08
    Counter4e6b80 counter;  // 10
};

class Obj4e6b80
{
public:
    ~Obj4e6b80();

    List4e6b80 first;   // 00
    List4e6b80 second;  // 18
};
