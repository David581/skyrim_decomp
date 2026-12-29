// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through hkpBroadPhase_c0cfe0.h and hkBool.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; AddArray follows the merged bshavok/hkClass_b05680.h and bshavok/hkStatisticsCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc0f160 hkp3AxisSweep::CalcContentStatistics
// CI hash: 0xc0f160 ?CalcContentStatistics@hkp3AxisSweep@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// CalcContentStatistics, a_collector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: AddArray takes the same steps as AddArray in the two merged headers named above.
#include "hkpBroadPhase_c0f160.h"

static_assert(sizeof(hkp3AxisSweep::hkpBpNode) == 0x18, "hkpBpNode size");

// Reports the memory of the nodes, of the end points of the three axes, and of the markers with their lists.
void hkp3AxisSweep::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    static_assert(sizeof(hkpBpMarker) == 0x18, "hkpBpMarker size");

    a_collector->AddArray(g_name1a10030, nodes);
    a_collector->AddArray(g_name19f01fc, axis[0].endPoints);
    a_collector->AddArray(g_name19f01fc, axis[1].endPoints);
    a_collector->AddArray(g_name19f01fc, axis[2].endPoints);
    if (numMarkers) {
        a_collector->AddClassObject(g_name1a10038, markers, numMarkers * static_cast<std::int32_t>(sizeof(hkpBpMarker)), 0);
    }
    for (std::int32_t i = 0; i < numMarkers; i++) {
        a_collector->AddArray(g_name1a10038, markers[i].overlappingObjects);
    }
}
