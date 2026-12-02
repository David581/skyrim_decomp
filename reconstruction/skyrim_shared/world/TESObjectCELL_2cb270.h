// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name also from the CrashLogger PDB.
// TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2cb270, Function2ce3a0, unk00, unk90: GUESS(low)
// CellSubobject90: GUESS(low) STANDIN; stand-in for the object at offset 0x90, callee at 0x2ce3a0 only.
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class CellSubobject90
{
public:
    void Function2ce3a0(TESObjectCELL*** a_cellRef);
};

class TESObjectCELL
{
public:
    void Function2cb270();

    std::uint8_t unk00[0x90];  // unaccessed prefix, observed layout
    CellSubobject90 unk90;
};
static_assert(offsetof(TESObjectCELL, unk90) == 0x90, "observed layout");
