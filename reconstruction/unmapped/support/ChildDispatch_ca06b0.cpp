// Source exposure: mixed (the pinned image listing, CrashLogger and sibling declarations through included project headers).
// Code origin: reconstructed from the pinned image listing and the project's related pair dispatcher.
// Adapted bodies: transformed body workspace pattern from bshavok/FreeFunction_c05c10.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca06b0 ChildDispatch_ca06b0::Dispatch
// CI hash: 0xca06b0 ?Dispatch@ChildDispatch_ca06b0@@QEAAPEAURecord@1@AEAU21@PEAX@Z
#include "ChildDispatch_ca06b0.h"

// Dispatch a surviving agent with its child bodies, or destroy an agent rejected by the filter.
ChildDispatch_ca06b0::Record* ChildDispatch_ca06b0::Dispatch(Record& record, void* data)
{
    const Keys keys = record.keys;
    if (input->filter->test.AcceptOne(*input, *a, *b, *childrenB, keys.second)) {
        auto callback = input->table->slots[record.type].update;
        if (callback) {
            alignas(16) unsigned char bufferB[0x200];
            const auto* shapeB = childrenB->GetChild(keys.second, bufferB);
            Body bodyB;
            bodyB.SetChild(b, shapeB, keys.second);
            const Body* left = a;
            const Body* right = &bodyB;
            alignas(16) Body storageB[4];
            alignas(16) unsigned char motionB[4][0xb0];
            if (record.kind & 8) {
                unsigned char count = 0;
                right = Prepare(bodyB, storageB, motionB, 4, count);
            }
            const unsigned char op = record.kind & 7;
            if (op == 3 || op == 5) {
                callback(record, data, right, left, input, manager, context);
            } else {
                callback(record, data, left, right, input, manager, context);
            }
        }
        return reinterpret_cast<Record*>(reinterpret_cast<unsigned char*>(&record) + record.length);
    }

    input->table->slots[record.type].destroy(record, data, manager, context, input->table);
    return &record;
}
