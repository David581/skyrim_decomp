// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the record, the array and the texts come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x596080 ContentScreen_596080::Function596080
// CI hash: 0x596080 ?Function596080@ContentScreen_596080@@QEAAXAEBUContentEvent_596080@@@Z
#include "ContentScreen_596080.h"

// Hands the state of every record to the content manager and tells the menu when that changed something.
void ContentScreen_596080::Function596080(const ContentEvent_596080& a_event)
{
    const std::vector<CreationRecord>* const records = a_event.detail->records;
    if (records) {
        ContentStates_596080 states;
        for (std::uint32_t i = 0; i < records->size(); ++i) {
            const CreationRecord record = (*records)[i];
            states.AddUnchecked(ContentState_596080(ContentKey_596080(record.contentId.text.c_str()), record.unk60.c_str(), HasMarkE1(record), HasMarkE2(record)));
        }
        if (g_object21a36f8->Functiona696a0(states)) {
            menu->Function57f9f0();
        }
    }
}
