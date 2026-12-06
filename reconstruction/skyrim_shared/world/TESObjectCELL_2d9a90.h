// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB hints; project units).
// Code origin: original reconstruction from the pinned image listing; the handle helper follows the merged unit BSPointerHandleManagerInterface_2f60c0.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL: EXE_RTTI
// LOADED_CELL_DATA, loadedData: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb); the shared header names its own sources
// BSPointerHandle, HandledObject, BSPointerHandleManagerInterface, Function2f60c0, value: GUESS(low); as in the merged unit BSPointerHandleManagerInterface_2f60c0.h
// TESObjectCELL::Function2d9a90, HandleSet2db830, HandleSet2db830::Function2db830, kHandleSetContext, handleSet, unk00, heldRef, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct BSPointerHandle
{
    std::uint32_t value;
};

struct HandledObject;

class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle* Function2f60c0(HandledObject* object, BSPointerHandle* out);
};

// Guess: a set of reference handles kept with the loaded cell data.
struct HandleSet2db830
{
    void Function2db830(const BSPointerHandle& handle);
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x148];
    // 148
    HandleSet2db830 handleSet;
};

class TESObjectCELL
{
public:
    // Guess: the allocation context the handle set's storage is charged to.
    static constexpr std::uint32_t kHandleSetContext = 0x6A;

    void Function2d9a90(HandledObject* heldRef);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "the loaded data sits at 0x130");
static_assert(offsetof(LOADED_CELL_DATA, handleSet) == 0x148, "the handle set sits at 0x148");
