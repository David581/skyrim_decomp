// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1410730 Buffer1410730::~Buffer1410730
// CI hash: 0x1410730 ??1Buffer1410730@@QEAA@XZ
#include "Buffer1410730.h"

// Resets inner range and clears extra before InnerBuffer_1410730 releases storage.
Buffer1410730::~Buffer1410730()
{
    inner.Clear();
    extra = nullptr;
}
