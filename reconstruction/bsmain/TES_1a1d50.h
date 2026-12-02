// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TES, gridCells, interiorCell, GridCellArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a1d50, GridCellArray::Slot00, GridCellArray::Slot01, Function2c73b0, g_tesUnknownFlag, unk00..unkB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint64_t g_tesUnknownFlag;

struct TESObjectCELL_f81013b3;

struct GridCellArray
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
};

void Function2c73b0(void* a_object, bool a_flag);

class TES
{
public:
    void Function1a1d50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    GridCellArray* gridCells;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    TESObjectCELL_f81013b3* interiorCell;  // C0
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xc0, "TES::interiorCell offset");
