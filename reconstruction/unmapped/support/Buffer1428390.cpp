// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1428390 Buffer1428390::~Buffer1428390
// CI hash: 0x1428390 ??1Buffer1428390@@QEAA@XZ
#include "Buffer1428390.h"

// Resets inner range and clears extra before InnerBuffer_1428390 releases storage.
Buffer1428390::~Buffer1428390()
{
    inner.Clear();
    extra = nullptr;
}
