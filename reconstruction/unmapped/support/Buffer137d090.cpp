// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x137d090 Buffer137d090::~Buffer137d090
// CI hash: 0x137d090 ??1Buffer137d090@@QEAA@XZ
#include "Buffer137d090.h"

// Resets inner range and clears extra before InnerBuffer_137d090 releases storage.
Buffer137d090::~Buffer137d090()
{
    inner.Clear();
    extra = nullptr;
}
