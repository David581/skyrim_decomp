// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1582090, ForwardTarget1017BB0, kUnusedArg: GUESS(low)
#pragma once

#include <cstdint>

// Stands for a worker parameter that the wrapper leaves empty.
constexpr std::uint64_t kUnusedArg = 0;

// Worker with a long parameter list; the wrapper fills most of it with zeros.
std::uintptr_t ForwardTarget1017BB0(
    std::uint32_t a_first,
    std::uint64_t a_second,
    void* a_third,
    void* a_fourth,
    std::uint64_t a_fifth,
    std::uint64_t a_zero1,
    std::uint64_t a_zero2,
    std::uint64_t a_zero3,
    std::uint64_t a_zero4,
    std::uint64_t a_tenth,
    std::uint64_t a_zero5,
    std::uint64_t a_zero6,
    std::uint64_t a_zero7,
    std::uint64_t a_zero8,
    std::uint64_t a_zero9);

class BSShaderResourceManager
{
public:
    std::uintptr_t Function1582090(
        std::uint32_t a_ident,
        void* a_ptrA,
        void* a_ptrB,
        std::uint64_t a_valA,
        std::uint64_t a_valB,
        std::uint64_t a_valC);
};
