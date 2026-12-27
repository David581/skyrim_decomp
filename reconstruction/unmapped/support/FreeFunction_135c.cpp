// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_1_f5.cpp:16 resembles BubbleSort (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x135c BubbleSort
#include "FreeFunction_135c.h"

// Exchanges two values.
template <class T>
static inline void ExchangeValues(T& a_first, T& a_second)
{
    const T first = a_first;
    a_first = a_second;
    a_second = first;
}

// Goes over the list until a whole pass has nothing left to exchange.
void BubbleSort(float* a_keys, unsigned int* a_values, int a_count)
{
    bool exchanged;
    do {
        exchanged = false;
        for (int i = 0; i < a_count - 1; ++i) {
            if (a_keys[i] > a_keys[i + 1]) {
                ExchangeValues(a_keys[i], a_keys[i + 1]);
                ExchangeValues(a_values[i], a_values[i + 1]);
                exchanged = true;
            }
        }
    } while (exchanged);
}
