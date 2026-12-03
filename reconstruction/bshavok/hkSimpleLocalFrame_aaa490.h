// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkSimpleLocalFrame, hkStringPtr, name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSimpleLocalFrame::Functionaaa490, hkStringPtr::stringAndFlag, pad00: GUESS(low)
#pragma once

#include <cstdint>

struct hkStringPtr
{
    std::uintptr_t stringAndFlag;  // 00, low bit marks an owned copy
};

class hkSimpleLocalFrame
{
public:
    const char* Functionaaa490() const;  // compared: 0xaaa490

    std::uint8_t pad00[0x70];
    hkStringPtr  name;  // 70
};
