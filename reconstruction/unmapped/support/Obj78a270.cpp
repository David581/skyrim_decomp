// Source exposure: binary-analysis
// Code origin: original; pinned-image listing only. Stamped as a twin of matched 0x3134c0 (unmapped/support/Obj3134c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x78a270 Obj78a270::FindIndex
// CI hash: 0x78a270 ?FindIndex@Obj78a270@@QEBAIAEBQEAX@Z
#include "Obj78a270.h"

// Guess: find the index of the first matching pointer element, or 0xFFFFFFFF if absent.
std::uint32_t Obj78a270::FindIndex(void* const& a_item) const
{
    std::uint32_t result = 0xFFFFFFFFu;
    for (std::uint32_t i = 0; i < m_size && result == 0xFFFFFFFFu; ++i)
    {
        if (m_data[i] == a_item)
        {
            result = i;
        }
    }
    return result;
}
