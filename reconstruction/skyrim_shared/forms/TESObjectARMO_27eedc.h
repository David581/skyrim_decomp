// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESObjectARMO, TESObjectARMO::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMOBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for every base and field before the BGSEquipType subobject at 0x1A0.
class TESObjectARMOBase
{
public:
    virtual ~TESObjectARMOBase();  // 00
    std::uint64_t unk08[0x33];     // 08
};
static_assert(sizeof(TESObjectARMOBase) == 0x1A0, "TESObjectARMOBase size");

class BGSEquipType
{
public:
    virtual ~BGSEquipType();  // 00
};

class TESObjectARMO : public TESObjectARMOBase, public BGSEquipType
{
public:
    TESObjectARMO();
    virtual ~TESObjectARMO();
};
