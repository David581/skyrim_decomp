// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13c2250 Buffer13c2250::~Buffer13c2250
// CI hash: 0x13c2250 ??1Buffer13c2250@@QEAA@XZ
#include "Buffer13c2250.h"

// Resets inner range and clears extra before InnerBuffer_13c2250 releases storage.
Buffer13c2250::~Buffer13c2250()
{
    inner.Clear();
    extra = nullptr;
}
