// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1410640 Buffer1410640::~Buffer1410640
// CI hash: 0x1410640 ??1Buffer1410640@@QEAA@XZ
#include "Buffer1410640.h"

// Resets inner range and clears extra before InnerBuffer_1410640 releases storage.
Buffer1410640::~Buffer1410640()
{
    inner.Clear();
    extra = nullptr;
}
