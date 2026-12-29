// Source exposure: mixed (the pinned image listing; the F4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7999d0 Function7999d0
// Adapted bodies: LoadArbiter::operator(), Function7999d0 (ForEachArbiterInPathingStream there).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c250.cpp:195 (LoadArbiter::operator(); CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c250.cpp:233 (ForEachArbiterInPathingStream; CC0-1.0)
#include "FreeFunction_7999d0.h"

// Finds or creates the arbiter of the stored kind and lets it load itself; stops when there is no such arbiter.
inline BSContainer::ForEachResult LoadArbiter::operator()(BSPathingStreamRead& a_stream)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    BSFixedString arbiterType;
    if (a_stream.GetDynamicDataVersionNumber() >= kSaveTypeVersion) {
        std::uint8_t saveType;
        a_stream.ReadUInt8(saveType);
        MovementArbiter::GetTypeFromSaveType(saveType, arbiterType);
    } else {
        a_stream.ReadString(arbiterType);
    }

    ArbiterPointer_1215690 arbiter = { nullptr };
    if (!pController->FindArbiterByName(arbiterType, arbiter)) {
        MovementArbiter* created = nullptr;
        const IBSTCreator<MovementArbiter>* const creator =
            FindCreator(GetFactoryManager<MovementArbiterFactoryManager>().factories.table, arbiterType);
        if (creator) {
            created = creator->Create();
        }
        // the counted pointer of the lookup and the creators' class are two views of one object
        AssignCounted(arbiter, reinterpret_cast<IMovementArbiter_1215690*>(created));
    }

    if (arbiter.pObject) {
        reinterpret_cast<MovementArbiter*>(arbiter.pObject)->LoadGame(&a_stream);
    } else {
        result = BSContainer::ForEachResult::kStop;
    }
    return result;
}

// Loads the stored arbiters one after the other until one of them cannot be loaded.
void Function7999d0(LoadArbiter& a_load, BSPathingStreamRead& a_stream)
{
    std::uint32_t count = 0;
    a_stream.ReadUInt32(count);
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (result != BSContainer::ForEachResult::kContinue) {
            break;
        }
        result = a_load(a_stream);
    }
}
