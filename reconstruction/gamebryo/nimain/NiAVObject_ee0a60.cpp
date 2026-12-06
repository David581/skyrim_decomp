// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original; target observations and labelled declarations
// Adapted bodies: NiAVObject::SetSelectiveUpdateFlags if/else shape and flag order (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1259, CC0-1.0); NiAVObject::HasTransformDriver controller-list walk (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1240, CC0-1.0); NiAVObject::ApplyFlag set-or-clear (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250, CC0-1.0). Names come from CommonLibSSE-NG or are our own; none are taken from the sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1259 (selective update flags from controllers and the transform override bit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1240 (walk of the controller list for a transform controller).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250 (set or clear one flag mask).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee0a60 NiAVObject::SetSelectiveUpdateFlags
#include "NiAVObject_ee0a60.h"

void NiAVObject::SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid)
{
    rigid = !HasTransformDriver() && !FlagWordBit(flags, kTransformsOverrideBit);
    if (!transforms) {
        transforms = !rigid;
    }
    if (transforms || controllers) {
        selective = true;
    } else {
        selective = false;
    }
    ApplyFlag(kSelectiveUpdate, selective);
    ApplyFlag(kSelectiveUpdateTransforms, transforms);
    ApplyFlag(kSelectiveUpdateRigid, true);
}
