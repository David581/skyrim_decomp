// Source exposure: mixed (community declarations; sibling names and the cited CC0-1.0 sibling body; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, adapted from the cited CC0-1.0 sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf55d90 NiControllerSequence::SetPhase
// Adapted bodies: NiControllerSequence::SetPhase follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:905
#include "NiControllerSequence_f55d90.h"

// Optionally gives a_phase to each controller unless its type has 'T' at 2 and 'f' at 7, then sets offset to a_phase plus beginKeyTime.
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
