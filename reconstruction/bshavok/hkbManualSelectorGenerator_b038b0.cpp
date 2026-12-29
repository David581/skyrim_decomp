// Source exposure: mixed (the pinned image listing with its run-time type information and reflection data; through hkbGenerator.h and hkArrayResize.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb038b0 hkbManualSelectorGenerator::SetGenerator
// CI hash: 0xb038b0 ?SetGenerator@hkbManualSelectorGenerator@@QEAAXHPEAVhkbGenerator@@@Z
// Adapted bodies: none.
#include "hkbManualSelectorGenerator_b038b0.h"

// Puts a generator at a place. The list grows, with empty places in between, when it does not reach that far; otherwise the
// generator that was there loses its reference.
void hkbManualSelectorGenerator::SetGenerator(std::int32_t a_index, hkbGenerator* a_generator)
{
    if (generators._size <= a_index) {
        const std::int32_t size = a_index + 1;
        hkArrayResize::Reserve(generators, size);
        hkArrayResize::FillTo<hkbGenerator*>(generators, size, nullptr);
    } else if (hkbGenerator* const old = generators._data[a_index]) {
        old->RemoveReference();
    }
    generators._data[a_index] = a_generator;
    a_generator->AddReference();  // NOTE: original does not test the new generator for null
}
