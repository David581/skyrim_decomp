// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1409b90 Buffer1409b90::~Buffer1409b90
// CI hash: 0x1409b90 ??1Buffer1409b90@@QEAA@XZ
#include "Buffer1409b90.h"

// Resets inner range and clears extra before InnerBuffer_1409b90 releases storage.
Buffer1409b90::~Buffer1409b90()
{
    inner.Clear();
    extra = nullptr;
}
