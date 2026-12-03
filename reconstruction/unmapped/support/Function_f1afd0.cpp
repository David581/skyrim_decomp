// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c7590 (bscore/BSTArrayAllocatorFunctor_1c7590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xf1afd0 Function_f1afd0::Functionf1afd0
// CI hash: 0xf1afd0 ?Functionf1afd0@Function_f1afd0@@QEAAIAEBQEA_K@Z
#include "Function_f1afd0.h"

// guess: same compiled code as 0xf1afd0 apart from relocated fields; its role here is not established.
std::uint32_t Function_f1afd0::Functionf1afd0(std::uint64_t* const& a_element)
{
    if (a_element == nullptr) {
        return static_cast<std::uint32_t>(-1);
    }

    for (std::uint16_t i = 0; i < size; ++i) {
        if (data[i] == nullptr) {
            data[i] = a_element;
            ++effectiveSize;
            return i;
        }
    }

    const std::uint32_t index = size;
    SetAtGrow(index, a_element);
    return index;
}
