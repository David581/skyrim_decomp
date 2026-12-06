// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESFile: EXE_RTTI
// TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::isBigEndian, FACTION_VENDOR_DATA_VALUES, FACTION_VENDOR_DATA_VALUES::buysStolen, FACTION_VENDOR_DATA_VALUES::notBuySell, FACTION_VENDOR_DATA_VALUES::buysNonStolen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::ReadVendorValues, FACTION_VENDOR_DATA_VALUES::SwapBytes, FACTION_VENDOR_DATA_VALUES::openHour, FACTION_VENDOR_DATA_VALUES::closeHour, FACTION_VENDOR_DATA_VALUES::radius, FACTION_VENDOR_DATA_VALUES::spare0B, TESFile::gap00, TESFile::chunkSize, TESFile::gap2A4, TESFile::gap2EA, source, values, destination, bytes, loaded: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct FACTION_VENDOR_DATA_VALUES
{
    // Turns the numeric fields between the file's byte order and the machine's.
    void SwapBytes()
    {
        // the file stores these big-endian on some platforms
        openHour = _byteswap_ushort(openHour);
        // the file stores these big-endian on some platforms
        closeHour = _byteswap_ushort(closeHour);
        // the file stores these big-endian on some platforms
        radius = _byteswap_ulong(radius);
    }

    std::uint16_t openHour;
    std::uint16_t closeHour;
    // 04
    std::uint32_t radius;
    // 08
    bool buysStolen;
    bool notBuySell;
    bool buysNonStolen;
    std::uint8_t spare0B;
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0xC, "the record holds twelve bytes");

class TESFile
{
public:
    bool ReadData(void* destination, std::uint32_t bytes);

    std::uint8_t gap00[0x2A0];
    // 2A0
    std::uint32_t chunkSize;
    std::uint8_t gap2A4[0x45];
    // 2E9
    bool isBigEndian;
    std::uint8_t gap2EA[0x2];
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "byte order flag");

class TESFaction
{
public:
    // Reads the vendor values from the current chunk. A short chunk leaves the defaults
    // in place, so they are put in file order first and come back unchanged.
    static bool ReadVendorValues(TESFile* source, FACTION_VENDOR_DATA_VALUES* values);
};
