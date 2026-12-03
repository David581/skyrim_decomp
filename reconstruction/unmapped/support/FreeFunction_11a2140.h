// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; name also from the CrashLogger PDB.
// png_get_sBIT: CRASHLOGGER_PDB(59818@2026.10.24)
// FunctionObject, flags, unk00, unk09, unk0A, unk0C, unk10 to unk48, unk50, a_context, a_object, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FunctionObject
{
    std::uint64_t unk00;   // 00
    std::uint8_t  flags;   // 08
    std::uint8_t  unk09;   // 09
    std::uint16_t unk0A;   // 0A
    std::uint32_t unk0C;   // 0C
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
};
static_assert(offsetof(FunctionObject, flags) == 0x08, "FunctionObject flags offset");
static_assert(offsetof(FunctionObject, unk50) == 0x50, "FunctionObject unk50 offset");

std::uint32_t png_get_sBIT(void* a_context, FunctionObject* a_object, void** a_out);
