// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Func2_2: CRASHLOGGER_PDB(59818@2026.10.24)
// Func2_2Source, unk00, field08, field0A: GUESS(low)
// Func2_2Callee: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Func2_2Source
{
    std::uint64_t unk00;    // 00
    std::uint16_t field08;  // 08
    std::uint16_t field0A;  // 0A
};
static_assert(offsetof(Func2_2Source, field08) == 0x08, "Func2_2Source::field08 offset");
static_assert(offsetof(Func2_2Source, field0A) == 0x0A, "Func2_2Source::field0A offset");

std::uint32_t Func2_2Callee(void* a_target, std::uint16_t a_value, std::uint32_t* a_out);

std::uint32_t Func2_2(const Func2_2Source* a_source, void* a_target);
