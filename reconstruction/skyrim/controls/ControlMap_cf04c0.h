// Source exposure: mixed (community headers; sibling sources and symbol-map bindings through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ControlMap, ControlMap::UserEventMapping, ControlMap::InputContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the array of the merged skyrim/controls/ControlMap_cefbe0.h has no member that gives the storage back, the binding of skyrim/controls/ControlMap_117ba40.h holds its event as a plain character pointer and that of skyrim/controls/ControlMap_cf1770.h ends at its key, and unmapped/support/ControlMap_cefed0.h keeps the contexts private
// eventID, inputKey, indexInContext, remappable, linked, userEventGroupFlag, deviceMappings, controlMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap::Functioncf04c0, a_deviceIndex, kContextCount, kDeviceCount, unk00: GUESS(low); CommonLibSSE-NG has one context less, the count of the merged units is used here
// BSTArray, BSFixedString: from bscore/BSTArray_3ac6e0.h and bscore/BSFixedString.h, labelled there
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3ac6e0.h"

#include <cstddef>
#include <cstdint>

// The key bindings of the game; partial view.
class ControlMap
{
public:
    static constexpr std::uint32_t kContextCount = 18;
    static constexpr std::uint32_t kDeviceCount = 4;

    // One key and the event it raises.
    struct UserEventMapping
    {
        BSFixedString eventID;             // 00
        std::uint32_t inputKey;            // 08
        std::int8_t   indexInContext;      // 0C
        bool          remappable;          // 0D
        bool          linked;              // 0E
        std::uint32_t userEventGroupFlag;  // 10
    };
    static_assert(sizeof(UserEventMapping) == 0x18, "ControlMap::UserEventMapping size");

    // The bindings of one input context, a list for each input device.
    struct InputContext
    {
        BSTArray<UserEventMapping> deviceMappings[kDeviceCount];  // 00
    };
    static_assert(sizeof(InputContext) == 0x60, "ControlMap::InputContext size");

    // Removes the bindings of one input device from every context.
    void Functioncf04c0(std::int32_t a_deviceIndex);  // compared: 0xcf04c0

    std::uint8_t  unk00[0x60];                // 00
    InputContext* controlMap[kContextCount];  // 60
};
static_assert(offsetof(ControlMap, controlMap) == 0x60, "ControlMap::controlMap offset");
