// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x148f350 Function148f350
// Adapted bodies: none
#include "FreeFunction_148f350.h"
#include <intrin.h>

// volatile: the interlocked operation requires a pointer to volatile storage.
// Tries to mark the object as running under the supplied runner or its tagged form.
bool Function148f350(BSScript::Object* a_object, BSScript::Runner* a_runner)
{
    // Atomically install the runner when the running slot is empty.
    const std::int64_t previous = _InterlockedCompareExchange64(
        reinterpret_cast<volatile __int64*>(&a_object->pLockStructure),
        reinterpret_cast<std::int64_t>(a_runner), 0);
    if (previous == 0) {
        if (a_runner != nullptr) {
            // Keep the runner alive while the object is marked running.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_runner->refCount));
        }
        return true;
    }
    const std::uint64_t runner = reinterpret_cast<std::uint64_t>(a_runner);
    return static_cast<std::uint64_t>(previous) == runner ||
           static_cast<std::uint64_t>(previous) == (runner | 1);
}
