// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x126ded0 Buffer126ded0::~Buffer126ded0
// CI hash: 0x126ded0 ??1Buffer126ded0@@QEAA@XZ
#include "Buffer126ded0.h"

// Resets inner range and clears extra before InnerBuffer_126ded0 releases storage.
Buffer126ded0::~Buffer126ded0()
{
    inner.Clear();
    extra = nullptr;
}
