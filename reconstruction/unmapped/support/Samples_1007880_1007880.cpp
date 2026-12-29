// Source exposure: mixed (pinned listing, community declarations and CrashLogger member names via NiIntegersExtraData.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1007880 Samples_1007880::Write
// CI hash: 0x1007880 ?Write@Samples_1007880@@QEAAXAEAUNiStreamLayout@@@Z
// Adapted bodies: none
#include "Samples_1007880_1007880.h"

// Serialize the sample count before the array of equally sized elements.
void Samples_1007880::Write(NiStreamLayout& stream)
{
    stream.oStr->Write(&count);
    stream.oStr->Write(samples, count);
}
