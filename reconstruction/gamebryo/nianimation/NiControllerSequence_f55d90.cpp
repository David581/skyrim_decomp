// Source exposure: mixed (community declarations; sibling names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf55d90 NiControllerSequence::SetPhase
// Adapted bodies: NiControllerSequence::SetPhase follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:905
#include "NiControllerSequence_f55d90.h"

// When a_updateControllers is set, gives a_phase to every controller whose tag has a controller type
// that is not the one with 'T' at index 2 and 'f' at index 7; then sets the offset to a_phase plus the
// begin key time.
void NiControllerSequence::SetPhase(float a_phase, bool a_updateControllers)
{
    const float newOffset = a_phase + beginKeyTime;
    if (a_updateControllers) {
        for (std::uint32_t i = 0; i < arraySize; ++i) {
            NiTimeController* controller = interpArray[i].interpCtlr;
            const char* ctlrType = idTagArray[i].ctlrType;
            if (controller && ctlrType && (ctlrType[2] != 'T' || ctlrType[7] != 'f')) {
                controller->phase = a_phase;
            }
        }
    }
    offset = newOffset;
}
