// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original; target observations and labelled declarations
// Adapted bodies: NiAVObject::UpdateRigidDownwardPass save, set and restore of the controller bit around the controller pass, then the guarded world update (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1137, CC0-1.0); names come from CommonLibSSE-NG or are our own; none are taken from the sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1137 (rigid downward pass: controllers under the object's selective bit, world data unless the caller skips it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee0bb0 NiAVObject::UpdateRigidDownwardPass
#include "NiAVObject_ee0bb0.h"

void NiAVObject::UpdateRigidDownwardPass(NiUpdateData& data, std::uint32_t)
{
    const bool ranControllers = (data.flags & NiUpdateData::kRunControllers) != 0;
    data.SetDataFlag(NiUpdateData::kRunControllers, FlagWordBit(flags, kSelectiveUpdateControllerBit));
    if (data.flags & NiUpdateData::kRunControllers) {
        for (NiTimeController* controller = controllers; controller; controller = controller->next) {
            controller->Update(data);
        }
    }
    data.SetDataFlag(NiUpdateData::kRunControllers, ranControllers);

    const bool updateWorld = !FlagWordBit(data.flags, NiUpdateData::kSkipWorldDataBit);
    if (FlagWordBit(flags, kSelectiveUpdateTransformsBit) && updateWorld) {
        UpdateWorldData(&data);
        UpdateWorldBound();
    }
}
