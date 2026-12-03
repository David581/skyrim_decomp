// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1458790 Buffer1458790::~Buffer1458790
// CI hash: 0x1458790 ??1Buffer1458790@@QEAA@XZ
#include "Buffer1458790.h"

// Resets inner range and clears extra before InnerBuffer_1458790 releases storage.
Buffer1458790::~Buffer1458790()
{
    inner.Clear();
    extra = nullptr;
}
