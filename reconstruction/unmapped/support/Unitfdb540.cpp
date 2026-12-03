// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202d90 (unmapped/support/Unit202d90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdb540 Unitfdb540::EraseUnorderedfdb540
// CI hash: 0xfdb540 ?EraseUnorderedfdb540@Unitfdb540@@QEAAXII@Z
#include "Unitfdb540.h"

// Destroys a_count elements starting at a_index and fills the gap from the tail of the array.
void Unitfdb540::EraseUnorderedfdb540(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t remaining = header.count - a_index - a_count;
    const std::uint32_t moveCount = remaining < a_count ? remaining : a_count;
    IntrusivePtrfdb540* ptr = data + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ptr[i].~IntrusivePtrfdb540();
    }

    header.MoveTail(data, a_index, header.count - moveCount, moveCount, sizeof(IntrusivePtrfdb540));
    header.count -= a_count;
}
