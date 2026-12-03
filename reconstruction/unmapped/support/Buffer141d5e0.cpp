// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x141d5e0 Buffer141d5e0::~Buffer141d5e0
// CI hash: 0x141d5e0 ??1Buffer141d5e0@@QEAA@XZ
#include "Buffer141d5e0.h"

// Resets inner range and clears extra before InnerBuffer_141d5e0 releases storage.
Buffer141d5e0::~Buffer141d5e0()
{
    inner.Clear();
    extra = nullptr;
}
