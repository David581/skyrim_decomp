// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13fbaf0 Buffer13fbaf0::~Buffer13fbaf0
// CI hash: 0x13fbaf0 ??1Buffer13fbaf0@@QEAA@XZ
#include "Buffer13fbaf0.h"

// Resets inner range and clears extra before InnerBuffer_13fbaf0 releases storage.
Buffer13fbaf0::~Buffer13fbaf0()
{
    inner.Clear();
    extra = nullptr;
}
