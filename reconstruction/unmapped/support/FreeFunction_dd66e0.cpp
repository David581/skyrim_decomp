// Source exposure: mixed (CommonLibSSE-NG array declarations; merged repository headers; the pinned image listing).
// Code origin: original from the pinned image listing; the array resize is shaped like CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd66e0 Character110_dd66e0::Character110_dd66e0
// CI hash: 0xdd66e0 ??0Character110_dd66e0@@QEAA@PEAUDefinition_dd66e0@@PEAX1UResourceId_dd66e0@@@Z
// Adapted bodies, all CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): ResizeNoConstruct follows include/RE/G/GArrayDataBase.h:82 to 96; Resize follows include/RE/G/GArrayData.h:38 to 45; DestructArray and ConstructArray follow include/RE/G/GConstructorMov.h.
#include "FreeFunction_dd66e0.h"

// Builds the character from its definition: sizes the list and takes the prototype of its script type.
Character110_dd66e0::Character110_dd66e0(Definition_dd66e0* a_definition, void* a_parent, void* a_root, ResourceId_dd66e0 a_id) :
    CharacterBase_dd66e0(a_parent, a_root, a_id),
    definition(a_definition),
    unk118(nullptr),
    unk138(nullptr),
    unk140(0),
    unk148(nullptr)
{
    Loadddb2d0_dd66e0(a_definition->unk58);
    if (definition->flag) {
        flags |= 0x2000;
    } else {
        flags &= ~0x2000;
    }
    characters.Resize(definition->characterCount);
    prototype = GetPrototypeStore()->GetPrototype(GetEnvironment(), 9);
    Finishdda760_dd66e0();
}
