// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x126df90 (unmapped/support/Obj126df90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x126dfc0 Obj126dfc0::~Obj126dfc0
// CI hash: 0x126dfc0 ??1Obj126dfc0@@QEAA@XZ
#include "Obj126dfc0.h"

// guess: same code as matched 0x126df90 except that the first callee is not declared noexcept. Its role here is not established.
Obj126dfc0::~Obj126dfc0()
{
    Release126dfc0(this);
    Shutdown();
}
