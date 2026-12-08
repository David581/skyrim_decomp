// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; the names are from the CrashLogger PDB.
// MenuEventHandler, MenuEventHandler::CanProcess_1408F4830: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIsThreadLockOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// CanProcessArg, unk00, unk08, unk0c, unk10, unk18, unk20: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct CanProcessArg
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0c;  // 0c
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(CanProcessArg, unk0c) == 0x0c, "CanProcessArg::unk0c offset");
static_assert(offsetof(CanProcessArg, unk20) == 0x20, "CanProcessArg::unk20 offset");

bool BSIsThreadLockOwner(std::uint32_t a_threadId);

class MenuEventHandler
{
public:
    bool CanProcess_1408F4830(const CanProcessArg* a_arg);
};
