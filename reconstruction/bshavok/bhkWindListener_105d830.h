// Source exposure: mixed (CrashLogger PDB declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing using CrashLogger PDB declarations.
// SPDX-License-Identifier: CC0-1.0
// bhkWindListener, bhkWindListener::bhkWindListener: CRASHLOGGER_PDB(59818@2026.10.24)
// WindListenerBase105d830, unk08, unk0c, unk10: GUESS(low); stand-in base and fields inferred from constructor stores
#pragma once

#include <cstdint>

class WindListenerBase105d830
{
public:
    WindListenerBase105d830() : unk10(nullptr) {}

    std::uint32_t unk08;  // 00 (08 in derived)
    std::uint8_t unk0c;   // 04 (0C in derived)
    void* unk10;          // 08 (10 in derived)
};

class bhkWindListener : public WindListenerBase105d830
{
public:
    bhkWindListener();  // compared: 0x105d830
    virtual ~bhkWindListener();
};
static_assert(sizeof(bhkWindListener) == 0x18, "bhkWindListener size");
