// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1343500 Buffer1343500::~Buffer1343500
// CI hash: 0x1343500 ??1Buffer1343500@@QEAA@XZ
#include "Buffer1343500.h"

// Resets inner range and clears extra before InnerBuffer_1343500 releases storage.
Buffer1343500::~Buffer1343500()
{
    inner.Clear();
    extra = nullptr;
}
