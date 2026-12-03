// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x10ab7f0 (unmapped/support/FreeFunction_10ab7f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1069200 Function1069200
// CI hash: 0x1069200 ?Function1069200@@YAXPEAX@Z
#include "FreeFunction_1069200.h"
#include "../../bscore/MemoryManager.h"

// guess: same compiled code as exemplar 0x10ab7f0 apart from relocated fields; its role here is not established.
void Function1069200(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, true);
}
