// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x137fad0 Buffer137fad0::~Buffer137fad0
// CI hash: 0x137fad0 ??1Buffer137fad0@@QEAA@XZ
#include "Buffer137fad0.h"

// Resets inner range and clears extra before InnerBuffer_137fad0 releases storage.
Buffer137fad0::~Buffer137fad0()
{
    inner.Clear();
    extra = nullptr;
}
