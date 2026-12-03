// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1346420 Buffer1346420::~Buffer1346420
// CI hash: 0x1346420 ??1Buffer1346420@@QEAA@XZ
#include "Buffer1346420.h"

// Resets inner range and clears extra before InnerBuffer_1346420 releases storage.
Buffer1346420::~Buffer1346420()
{
    inner.Clear();
    extra = nullptr;
}
