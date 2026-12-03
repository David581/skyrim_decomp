// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x199b40 (unmapped/support/Obj199b40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x153b600 Obj153b600::WriteDwords
// CI hash: 0x153b600 ?WriteDwords@Obj153b600@@QEAAXPEBXI@Z
#include "Obj153b600.h"

// Writes a_count 4-byte elements through the stream write callback and advances pos.
void Obj153b600::WriteDwords(const void* a_data, std::uint32_t a_count)
{
    std::uint32_t elemSize = 4;
    pos += writeFn(this, a_data, a_count * 4, &elemSize, 1);
}
