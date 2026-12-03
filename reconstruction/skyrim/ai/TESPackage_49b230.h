// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// TESPackage, PackageLocationData_38: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low); unknown fields named by their offsets
// Function49b230, GetSearchCell, HandleCellMatch, HandleCellMismatch, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    void  Function49b230(void* a_arg);
    void* GetSearchCell();
    void  HandleCellMatch(void* a_arg);
    void  HandleCellMismatch(void* a_arg);

    std::uint64_t unk00;                      // 00
    std::uint64_t unk08;                      // 08
    std::uint64_t unk10;                      // 10
    std::uint64_t unk18;                      // 18
    std::uint64_t unk20;                      // 20
    std::uint64_t unk28;                      // 28
    std::uint64_t unk30;                      // 30
    void*         PackageLocationData_38;     // 38
};
static_assert(offsetof(TESPackage, PackageLocationData_38) == 0x38, "TESPackage::PackageLocationData_38 offset");
