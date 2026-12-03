// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x143a050 Buffer143a050::~Buffer143a050
// CI hash: 0x143a050 ??1Buffer143a050@@QEAA@XZ
#include "Buffer143a050.h"

// Resets inner range and clears extra before InnerBuffer_143a050 releases storage.
Buffer143a050::~Buffer143a050()
{
    inner.Clear();
    extra = nullptr;
}
