// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x147c890 Buffer147c890::~Buffer147c890
// CI hash: 0x147c890 ??1Buffer147c890@@QEAA@XZ
#include "Buffer147c890.h"

// Resets inner range and clears extra before InnerBuffer_147c890 releases storage.
Buffer147c890::~Buffer147c890()
{
    inner.Clear();
    extra = nullptr;
}
