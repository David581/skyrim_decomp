// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0x126dff0 (unmapped/support/Buffer126dff0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x144ae00 Buffer144ae00::~Buffer144ae00
// CI hash: 0x144ae00 ??1Buffer144ae00@@QEAA@XZ
#include "Buffer144ae00.h"

// Resets inner range and clears extra before InnerBuffer_144ae00 releases storage.
Buffer144ae00::~Buffer144ae00()
{
    inner.Clear();
    extra = nullptr;
}
