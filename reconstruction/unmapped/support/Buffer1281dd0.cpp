// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1281dd0 Buffer1281dd0::~Buffer1281dd0
// CI hash: 0x1281dd0 ??1Buffer1281dd0@@QEAA@XZ
#include "Buffer1281dd0.h"

// Resets inner range and clears extra before InnerBuffer_1281dd0 releases storage.
Buffer1281dd0::~Buffer1281dd0()
{
    inner.Clear();
    extra = nullptr;
}
