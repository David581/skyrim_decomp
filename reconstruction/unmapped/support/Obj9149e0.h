// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1c6a00 (unmapped/support/Obj1c6a00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9149e0, List9149e0, Counter9149e0, ClearList9149e0, FreeCounter9149e0, Unregister9149e0, first, second, head, counter, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Counter9149e0
{
    std::uint32_t value;  // 00
};

class List9149e0;

void ClearList9149e0(List9149e0* a_list);

void FreeCounter9149e0(Counter9149e0* a_counter);

void Unregister9149e0(List9149e0* a_list);

class List9149e0
{
public:
    // Empties the list, frees the counter and unregisters the list.
    ~List9149e0()
    {
        if (head) {
            ClearList9149e0(this);
            counter.value = 0;
        }
        FreeCounter9149e0(&counter);
        Unregister9149e0(this);
    }

    void*         head;     // 00
    std::uint64_t unk08;    // 08
    Counter9149e0 counter;  // 10
};

class Obj9149e0
{
public:
    ~Obj9149e0();

    List9149e0 first;   // 00
    List9149e0 second;  // 18
};
