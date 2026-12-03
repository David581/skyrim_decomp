// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13fba90 Buffer13fba90::~Buffer13fba90
// CI hash: 0x13fba90 ??1Buffer13fba90@@QEAA@XZ
#include "Buffer13fba90.h"

// Resets inner range and clears extra before InnerBuffer_13fba90 releases storage.
Buffer13fba90::~Buffer13fba90()
{
    inner.Clear();
    extra = nullptr;
}
