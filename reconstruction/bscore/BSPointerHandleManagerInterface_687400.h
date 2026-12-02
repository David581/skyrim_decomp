// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the callee name is also from the CrashLogger PDB.
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, Function687400, BSHandleSource, flags28, kInvalidRefHandle, CreateRefHandleId parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSHandleSource
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint32_t flags28; // 28
};
static_assert(offsetof(BSHandleSource, flags28) == 0x28, "BSHandleSource flags28 offset");

extern const std::uint32_t kInvalidRefHandle;

void CreateRefHandleId(std::uint32_t* a_out, BSHandleSource* a_obj) noexcept;

class BSPointerHandleManagerInterface
{
public:
    static std::uint32_t* Function687400(BSHandleSource* a_obj, std::uint32_t* a_out);
};
