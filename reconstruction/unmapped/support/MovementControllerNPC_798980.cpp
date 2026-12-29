// Source exposure: mixed (community declarations; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: reworked from the unit of the same file in pull request #3553 of this project, which was reconstructed from the pinned image listing; names and the split into methods adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x798980 MovementControllerNPC::ForceCurrentMovementType
// CI hash: 0x798980 ?ForceCurrentMovementType@MovementControllerNPC@@QEAAXW4MOVEMENT_TYPE@@@Z
// Adapted bodies: MovementControllerNPC::ForceCurrentMovementType, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_a_o2.cpp:1085 (CC0-1.0)
#include "MovementControllerNPC_798980.h"

// Forgets the loaded animation sets, switches the motion-driven control for the new movement type
// and then sets that type up. The two switches are separate steps, and a type that neither names changes nothing more.
void MovementControllerNPC::ForceCurrentMovementType(MOVEMENT_TYPE a_type)
{
    bSetLoaded = false;
    bFullSetLoaded = false;

    switch (a_type) {
    case kType0:
    case kType1:
    case kType2:
    case kType3:
    case kType4:
    case kType5:
    case kType6:
    case kType12:
    case kType13:
    case kType14:
        Unk_01();
        break;
    case kType10:
    case kType11:
        Unk_02();
        break;
    }

    switch (a_type) {
    case kType0:
        DoSetAnimationDriven798500();
        break;
    case kType1:
        DoSetMotionDrivenControls798570();
        break;
    case kType2:
        Function798450();
        break;
    case kType3:
        Function7984d0();
        break;
    case kType4:
        DoSetAnimationDrivenAllowPlannerRotation7986b0();
        break;
    case kType5:
        DoSetAnimationDrivenAllowControlsRotation7986e0();
        break;
    case kType6:
        Function798710();
        break;
    case kType10:
        Function798820();
        break;
    case kType11:
        Function798850();
        break;
    case kType12:
        DoSetStaticPathing798880();
        break;
    case kType13:
        Function798900();
        break;
    case kType14:
        Function7985d0();
        break;
    }
}
