// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// NavMeshInfoMap, NavMeshInfoMap::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSNavmeshInfoMap: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();                 // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();        // 00
};

class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    NavMeshInfoMap();
    ~NavMeshInfoMap() override;         // secondary-base entry at 0x20 is the adjustor for this destructor
};
