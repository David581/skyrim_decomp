// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1389b60 Buffer1389b60::~Buffer1389b60
// CI hash: 0x1389b60 ??1Buffer1389b60@@QEAA@XZ
#include "Buffer1389b60.h"

// Resets inner range and clears extra before InnerBuffer_1389b60 releases storage.
Buffer1389b60::~Buffer1389b60()
{
    inner.Clear();
    extra = nullptr;
}
