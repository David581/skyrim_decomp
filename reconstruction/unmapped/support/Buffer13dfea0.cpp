// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13dfea0 Buffer13dfea0::~Buffer13dfea0
// CI hash: 0x13dfea0 ??1Buffer13dfea0@@QEAA@XZ
#include "Buffer13dfea0.h"

// Resets inner range and clears extra before InnerBuffer_13dfea0 releases storage.
Buffer13dfea0::~Buffer13dfea0()
{
    inner.Clear();
    extra = nullptr;
}
