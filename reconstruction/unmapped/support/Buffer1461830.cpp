// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1461830 Buffer1461830::~Buffer1461830
// CI hash: 0x1461830 ??1Buffer1461830@@QEAA@XZ
#include "Buffer1461830.h"

// Resets inner range and clears extra before InnerBuffer_1461830 releases storage.
Buffer1461830::~Buffer1461830()
{
    inner.Clear();
    extra = nullptr;
}
