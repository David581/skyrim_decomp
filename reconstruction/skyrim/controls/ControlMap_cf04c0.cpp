// Source exposure: mixed (community headers; sibling sources and symbol-map bindings through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf04c0 ControlMap::Functioncf04c0
// CI hash: 0xcf04c0 ?Functioncf04c0@ControlMap@@QEAAXH@Z
// Adapted bodies: none.
// device, context: GUESS(low)
#include "ControlMap_cf04c0.h"

// Removes the bindings of one input device from every context that exists, and gives their storage back.
void ControlMap::Functioncf04c0(std::int32_t a_deviceIndex)
{
    // The place of the list of the device.
    const std::size_t device = static_cast<std::size_t>(a_deviceIndex);
    for (std::uint32_t i = 0; i < kContextCount; ++i) {
        InputContext* const context = controlMap[i];
        if (context) {
            context->deviceMappings[device].Clear(true);
        }
    }
}
