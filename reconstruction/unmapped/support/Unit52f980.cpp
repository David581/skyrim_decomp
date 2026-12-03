// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202d90 (unmapped/support/Unit202d90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52f980 Unit52f980::EraseUnordered52f980
// CI hash: 0x52f980 ?EraseUnordered52f980@Unit52f980@@QEAAXII@Z
#include "Unit52f980.h"

// Destroys a_count elements starting at a_index and fills the gap from the tail of the array.
void Unit52f980::EraseUnordered52f980(std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t remaining = header.count - a_index - a_count;
    const std::uint32_t moveCount = remaining < a_count ? remaining : a_count;
    IntrusivePtr52f980* ptr = data + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ptr[i].~IntrusivePtr52f980();
    }

    header.MoveTail(data, a_index, header.count - moveCount, moveCount, sizeof(IntrusivePtr52f980));
    header.count -= a_count;
}
