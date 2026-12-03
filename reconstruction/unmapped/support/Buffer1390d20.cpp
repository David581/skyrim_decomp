// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1390d20 Buffer1390d20::~Buffer1390d20
// CI hash: 0x1390d20 ??1Buffer1390d20@@QEAA@XZ
#include "Buffer1390d20.h"

// Resets inner range and clears extra before InnerBuffer_1390d20 releases storage.
Buffer1390d20::~Buffer1390d20()
{
    inner.Clear();
    extra = nullptr;
}
