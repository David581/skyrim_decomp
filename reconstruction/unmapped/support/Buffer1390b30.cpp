// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1390b30 Buffer1390b30::~Buffer1390b30
// CI hash: 0x1390b30 ??1Buffer1390b30@@QEAA@XZ
#include "Buffer1390b30.h"

// Resets inner range and clears extra before InnerBuffer_1390b30 releases storage.
Buffer1390b30::~Buffer1390b30()
{
    inner.Clear();
    extra = nullptr;
}
