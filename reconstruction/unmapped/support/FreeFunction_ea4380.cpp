// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea4380 Functionea4380
// Adapted bodies: none
#include "FreeFunction_ea4380.h"

extern "C" LibpadReport gLibpadReports[4];

namespace
{
    constexpr int kReportNotFound = 0x8001002D;
}

// Finds the first matching pad report entry and returns it through a_report.
int Functionea4380(int a_id, LibpadReport** a_report, char a_loadedOnly)
{
    LibpadReport* report = gLibpadReports;
    do {
        if ((a_loadedOnly == 0 || report->loaded != 0) && report->reportId == a_id) {
            goto found;
        }
        ++report;
    } while (reinterpret_cast<std::intptr_t>(report) < reinterpret_cast<std::intptr_t>(gLibpadReports + 4));
    report = nullptr;
found:
    *a_report = report;
    return report != nullptr ? 0 : kReportNotFound;
}
