// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1582090 BSShaderResourceManager::Function1582090
// Adapted bodies: none
#include "BSShaderResourceManager_1582090.h"

// Forwards its arguments to the worker, padding the rest of the list with zeros.
std::uintptr_t BSShaderResourceManager::Function1582090(
    std::uint32_t a_ident,
    void* a_ptrA,
    void* a_ptrB,
    std::uint64_t a_valA,
    std::uint64_t a_valB,
    std::uint64_t a_valC)
{
    return ForwardTarget1017BB0(a_ident, a_valC, a_ptrA, a_ptrB, a_valA, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg, a_valB, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg, kUnusedArg);
}
