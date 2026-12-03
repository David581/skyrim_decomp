// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1421e30 Buffer1421e30::~Buffer1421e30
// CI hash: 0x1421e30 ??1Buffer1421e30@@QEAA@XZ
#include "Buffer1421e30.h"

// Resets inner range and clears extra before InnerBuffer_1421e30 releases storage.
Buffer1421e30::~Buffer1421e30()
{
    inner.Clear();
    extra = nullptr;
}
