// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names through hkContainerHeapAllocator.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb30c0 BSBoneSwitchGenerator::~BSBoneSwitchGenerator
// CI hash: 0xbb30c0 ??1BSBoneSwitchGenerator@@UEAA@XZ
// Adapted bodies: none
#include "BSBoneSwitchGenerator_bb30c0.h"

// An object with a memory size gives up its children and their generators; the members then clean up after themselves.
BSBoneSwitchGenerator::~BSBoneSwitchGenerator()
{
    if (memSizeAndFlags != 0) {
        for (std::int32_t i = 0; i < children.size; ++i) {
            if (children.data[i]) {
                if (children.data[i]->generator) {
                    children.data[i]->generator->RemoveReference();
                }
                children.data[i]->RemoveReference();
            }
        }
    }
}
