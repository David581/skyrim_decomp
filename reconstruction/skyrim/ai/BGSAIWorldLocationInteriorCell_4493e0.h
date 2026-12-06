// Source exposure: mixed (CrashLogger names; the pinned image listing).
// Code origin: original; the listing and CrashLogger names only
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationInteriorCell: EXE_RTTI
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationInteriorCell::SaveGame, cell, point, AIWorldPoint, TESObjectCELL: GUESS(low)
// AIWorldPoint::x, AIWorldPoint::y, AIWorldPoint::z: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class TESObjectCELL;

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESObjectCELL* a_form, std::uint32_t a_flags);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);
};

struct AIWorldPoint
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BGSAIWorldLocationInteriorCell
{
public:
    virtual ~BGSAIWorldLocationInteriorCell();

    // Writes the cell reference and the point to the save buffer.
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x4493e0

    TESObjectCELL* cell;   // 08
    AIWorldPoint   point;  // 10
};
