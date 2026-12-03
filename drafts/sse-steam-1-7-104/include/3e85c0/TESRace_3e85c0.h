// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, BSFixedString, bipedObjectNameA, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace::Function3e85c0, pad000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    std::int32_t HasValue() const;  // CrashLogger suffix _140C28FE0 dropped

    const char* data;  // 00
};

class TESRace
{
public:
    std::uint32_t Function3e85c0() const;  // compared: 0x3e85c0

    std::uint8_t  pad000[0x310];
    BSFixedString bipedObjectNameA[32];  // 310
};
