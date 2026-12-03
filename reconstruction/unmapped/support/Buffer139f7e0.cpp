// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x139f7e0 Buffer139f7e0::~Buffer139f7e0
// CI hash: 0x139f7e0 ??1Buffer139f7e0@@QEAA@XZ
#include "Buffer139f7e0.h"

// Resets inner range and clears extra before InnerBuffer_139f7e0 releases storage.
Buffer139f7e0::~Buffer139f7e0()
{
    inner.Clear();
    extra = nullptr;
}
