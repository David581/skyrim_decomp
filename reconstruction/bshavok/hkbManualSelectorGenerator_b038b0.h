// Source exposure: mixed (the pinned image listing with its run-time type information and reflection data; through hkbGenerator.h and hkArrayResize.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbManualSelectorGenerator: EXE_RTTI STANDIN; declared again because none of the merged views of the class has SetGenerator; hkbManualSelectorGenerator_b032c0.h names the members by offset only, and its hkReferencedObject_af3a50.h has another hkArray than hkArray.h, which hkArrayResize.h works on
// generators, selectedGeneratorIndex, currentGeneratorIndex: OBSERVED; names and offsets from the image's reflection data
// SetGenerator, a_index, a_generator, size, old: GUESS(low)
// hkbGenerator, AddReference, RemoveReference, hkArray, hkArrayResize: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayResize.h"
#include "hkbGenerator.h"

// Plays the one of its generators that is selected by number.
class hkbManualSelectorGenerator : public hkbGenerator
{
public:
    void SetGenerator(std::int32_t a_index, hkbGenerator* a_generator);  // compared: 0xb038b0

    hkArray<hkbGenerator*> generators;              // 48, each holds a reference
    std::int8_t            selectedGeneratorIndex;  // 58
    std::int8_t            currentGeneratorIndex;   // 59
};
static_assert(offsetof(hkbManualSelectorGenerator, generators) == 0x48, "hkbManualSelectorGenerator::generators offset");
static_assert(offsetof(hkbManualSelectorGenerator, selectedGeneratorIndex) == 0x58, "hkbManualSelectorGenerator::selectedGeneratorIndex offset");
static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator size");
