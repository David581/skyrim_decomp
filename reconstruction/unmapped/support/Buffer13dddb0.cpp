// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13dddb0 Buffer13dddb0::~Buffer13dddb0
// CI hash: 0x13dddb0 ??1Buffer13dddb0@@QEAA@XZ
#include "Buffer13dddb0.h"

// Resets inner range and clears extra before InnerBuffer_13dddb0 releases storage.
Buffer13dddb0::~Buffer13dddb0()
{
    inner.Clear();
    extra = nullptr;
}
