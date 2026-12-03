// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x126e050 Buffer126e050::~Buffer126e050
// CI hash: 0x126e050 ??1Buffer126e050@@QEAA@XZ
#include "Buffer126e050.h"

// Resets inner range and clears extra before InnerBuffer_126e050 releases storage.
Buffer126e050::~Buffer126e050()
{
    inner.Clear();
    extra = nullptr;
}
