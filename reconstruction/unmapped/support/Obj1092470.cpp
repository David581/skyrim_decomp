// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x199b40 (unmapped/support/Obj199b40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1092470 Obj1092470::WriteDwords
// CI hash: 0x1092470 ?WriteDwords@Obj1092470@@QEAAXPEBXI@Z
#include "Obj1092470.h"

// Writes a_count 4-byte elements through the stream write callback and advances pos.
void Obj1092470::WriteDwords(const void* a_data, std::uint32_t a_count)
{
    std::uint32_t elemSize = 4;
    pos += writeFn(this, a_data, a_count * 4, &elemSize, 1);
}
