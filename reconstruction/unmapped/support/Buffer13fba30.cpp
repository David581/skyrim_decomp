// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x13fba30 Buffer13fba30::~Buffer13fba30
// CI hash: 0x13fba30 ??1Buffer13fba30@@QEAA@XZ
#include "Buffer13fba30.h"

// Resets inner range and clears extra before InnerBuffer_13fba30 releases storage.
Buffer13fba30::~Buffer13fba30()
{
    inner.Clear();
    extra = nullptr;
}
