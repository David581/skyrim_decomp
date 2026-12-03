// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13fbc10 Buffer13fbc10::~Buffer13fbc10
// CI hash: 0x13fbc10 ??1Buffer13fbc10@@QEAA@XZ
#include "Buffer13fbc10.h"

// Resets inner range and clears extra before InnerBuffer_13fbc10 releases storage.
Buffer13fbc10::~Buffer13fbc10()
{
    inner.Clear();
    extra = nullptr;
}
