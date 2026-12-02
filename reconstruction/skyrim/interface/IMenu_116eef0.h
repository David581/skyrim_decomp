// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkpRagdollConstraintData, GetRuntimeInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu: GUESS(low)
// RuntimeInfo, RuntimeInfoWorker, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RuntimeInfo;

class IMenu
{
};

class hkpRagdollConstraintData
{
public:
    void GetRuntimeInfo(bool, RuntimeInfo* a_info);  // 116eef0

    static void RuntimeInfoWorker(hkpRagdollConstraintData* a_self, std::uint64_t a_value, RuntimeInfo* a_info);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(offsetof(hkpRagdollConstraintData, unk10) == 0x10, "hkpRagdollConstraintData::unk10 offset");
