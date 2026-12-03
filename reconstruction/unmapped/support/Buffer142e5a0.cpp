// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x142e5a0 Buffer142e5a0::~Buffer142e5a0
// CI hash: 0x142e5a0 ??1Buffer142e5a0@@QEAA@XZ
#include "Buffer142e5a0.h"

// Resets inner range and clears extra before InnerBuffer_142e5a0 releases storage.
Buffer142e5a0::~Buffer142e5a0()
{
    inner.Clear();
    extra = nullptr;
}
