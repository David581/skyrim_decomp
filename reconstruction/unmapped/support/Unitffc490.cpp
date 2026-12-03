// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x202e50 (unmapped/support/Unit202e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffc490 Unitffc490::EraseUnorderedffc490
// CI hash: 0xffc490 ?EraseUnorderedffc490@Unitffc490@@QEAA?AUIteratorffc490@@AEBU2@@Z
#include "Unitffc490.h"

// Destroys the element at a_it, moves the tail element into its slot, and returns the updated iterator.
Iteratorffc490 Unitffc490::EraseUnorderedffc490(const Iteratorffc490& a_it)
{
    const std::ptrdiff_t idx = a_it.ptr - data;
    const std::uint32_t pos = static_cast<std::uint32_t>(idx);
    const std::uint32_t remaining = header.count - pos - 1;
    const std::uint32_t moveCount = remaining < 1 ? remaining : 1;
    data[pos].~IntrusivePtrffc490();
    header.MoveTail(data, pos, header.count - moveCount, moveCount, sizeof(IntrusivePtrffc490));
    --header.count;
    return Iteratorffc490(header.count == 0 ? nullptr : data + pos);
}
