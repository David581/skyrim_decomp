// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger and 2013 linker map names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc8e460 ChildAgents_c8e460::ChildAgents_c8e460
// CI hash: 0xc8e460 ??0ChildAgents_c8e460@@QEAA@AEBUhkpCdBody@@0AEBUInput@0@PEAVhkpContactMgr@@@Z
#include "ChildAgents_c8e460.h"

// Create one agent per enabled child, using the dispatch table requested by the collision input.
ChildAgents_c8e460::ChildAgents_c8e460(const hkpCdBody& first, const hkpCdBody& second, const Input& input, hkpContactMgr* manager) :
    AgentBase_c8e460(manager)
{
    hkpCdBody child;
    child.parent = &first;
    child.motion = first.motion;
    const auto* children = static_cast<const hkpShapeContainer*>(first.shape->GetContainer());
    const int count = children->GetNumChildShapes();
    List& list = entries;
    int capacity = list.capacityAndFlags & List::kCapacityMask;
    if (capacity < count) {
        capacity *= 2;
        Grow(hkContainerHeapAllocator::getAllocator(), &list, count < capacity ? capacity : count, sizeof(Entry));
    }
    for (auto key = children->GetFirstKey(); key != 0xffffffff; key = children->GetNextKey(key)) {
        hkpShapeBuffer buffer;
        const auto* shape = children->GetChildShape(key, buffer);
        child.shape = shape;
        child.shapeKey = key;
        if (input.filter->IsCollisionEnabled(input, second, first, *children, key)) {
            Entry& entry = list.Append();
            const auto* dispatcher = input.dispatcher;
            const int childType = child.shape->type;
            const int otherType = second.shape->type;
            const auto& table = input.createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
            const auto index = table[childType][otherType];
            const auto create = reinterpret_cast<Create>(dispatcher->agent2Func[index].createFunc);
            entry.agent = create(child, second, input, manager);
            entry.key = key;
        }
    }
}
