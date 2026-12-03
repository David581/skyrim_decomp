// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13fbb50 Buffer13fbb50::~Buffer13fbb50
// CI hash: 0x13fbb50 ??1Buffer13fbb50@@QEAA@XZ
#include "Buffer13fbb50.h"

// Resets inner range and clears extra before InnerBuffer_13fbb50 releases storage.
Buffer13fbb50::~Buffer13fbb50()
{
    inner.Clear();
    extra = nullptr;
}
