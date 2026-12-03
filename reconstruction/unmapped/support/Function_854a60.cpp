// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c7590 (bscore/BSTArrayAllocatorFunctor_1c7590): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x854a60 Function_854a60::Function854a60
// CI hash: 0x854a60 ?Function854a60@Function_854a60@@QEAAIAEBQEA_K@Z
#include "Function_854a60.h"

// guess: same compiled code as 0x854a60 apart from relocated fields; its role here is not established.
std::uint32_t Function_854a60::Function854a60(std::uint64_t* const& a_element)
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
