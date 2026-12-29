// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf59c40 NiControllerSequence_f59c40::AddController
// CI hash: 0xf59c40 ?AddController@NiControllerSequence_f59c40@@QEAA_NPEBDPEAVNiInterpController@@@Z
#include "NiControllerSequence_f59c40.h"

#include <cstring>

// Adds every interpolator of a controller under the names of its target. The target can carry a property mark and a
// property type on lines of their own. False when an interpolator cannot be added.
bool NiControllerSequence_f59c40::AddController(const char* a_target, NiInterpController* a_controller)
{
    constexpr std::size_t   kMaxName = 260;
    constexpr char          kSeparator = 10;
    constexpr std::uint8_t  kNoPriority = 0xFF;
    constexpr std::uint32_t kNotAdded = 0xFFFFFFFF;

    NiInterpController_f59c40* const controller = reinterpret_cast<NiInterpController_f59c40*>(a_controller);

    char targetName[kMaxName];
    char propertyType[kMaxName];
    char propertyName[kMaxName];
    strcpy_s(targetName, kMaxName, a_target);
    propertyType[0] = 0;
    propertyName[0] = 0;
    char* separator = strchr(targetName, kSeparator);
    if (separator) {
        strcpy_s(propertyType, kMaxName, separator + 1);
        *separator = 0;
        // BUG: a target with one separator only leaves a null pointer here, and the next two lines use it.
        separator = strchr(propertyType, kSeparator);
        strcpy_s(propertyName, kMaxName, separator + 1);
        *separator = 0;
    }

    for (std::uint16_t i = 0; i < controller->GetInterpolatorCount(); ++i) {
        IDTag tag;
        tag.avObjectName.Copy(BSFixedString(targetName));
        // literal: OBSERVED; compared inline
        if (strcmp(propertyType, "PROP") == 0) {
            tag.propertyType.Copy(BSFixedString(propertyName));
        }
        tag.ctlrType.Copy(BSFixedString(controller->GetRTTI()->name));
        tag.ctlrID.Copy(BSFixedString(controller->GetCtlrID()));
        tag.interpolatorID.Copy(BSFixedString(controller->GetInterpolatorID(i)));
        NiInterpolator* const interpolator = controller->GetInterpolator(i);
        const std::uint32_t   index = AddInterpolator(interpolator, tag, kNoPriority);
        if (index == kNotAdded) {
            return false;
        }
        interpArray[index].interpCtlr = a_controller;
    }
    return true;
}
