// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkDataObjectDict, sub_140B835E0, sub_140B83900: CRASHLOGGER_PDB(59818@2026.10.24)
// memberData: SYMBOLS(fo4-pdb)
// MemberData, FindResult, FindMember, unk00, unk08, unk10, index, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkDataObjectDict
{
public:
    struct MemberData  // 16 bytes
    {
        std::uint64_t unk00;  // 00
        void*         value;  // 08
    };
    static_assert(sizeof(MemberData) == 0x10, "MemberData size");

    struct FindResult
    {
        std::uint64_t unk00;  // 00
        std::int32_t  index;  // 08
    };

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    void*         unk10;       // 10
    MemberData*   memberData;  // 18

    void FindMember(FindResult* a_result, const void* a_key, std::uint32_t a_size);

    void* sub_140B835E0(const void* a_key);
    void* sub_140B83900(const void* a_key);
};
static_assert(offsetof(hkDataObjectDict, memberData) == 0x18, "hkDataObjectDict::memberData offset");
