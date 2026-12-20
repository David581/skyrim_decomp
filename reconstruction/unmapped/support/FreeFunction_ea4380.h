// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _libpadGetReport: CRASHLOGGER_PDB(59818@2026.10.24)
// LibpadReport, loaded, reportId, gLibpadReports: GUESS(low)
// Functionea4380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LibpadReport
{
    std::uint8_t loaded;            // 0x00
    std::uint8_t reserved[3];       // 0x01
    std::int32_t reportId;          // 0x04
    std::uint8_t storage[0x23b0];   // 0x08
};
static_assert(sizeof(LibpadReport) == 0x23b8, "pad report entry size");

extern "C" LibpadReport gLibpadReports[4];

int Functionea4380(int a_id, LibpadReport** a_report, char a_loadedOnly);  // compared: 0xea4380
