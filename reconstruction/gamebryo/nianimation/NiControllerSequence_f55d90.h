// Source exposure: mixed (community declarations; sibling names and the cited CC0-1.0 sibling body; the pinned image listing).
// Code origin: stand-in declarations from the labelled sources and the pinned image layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiControllerSequence::InterpArrayItem, NiControllerSequence::IDTag, NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arraySize, interpArray, idTagArray, beginKeyTime, offset, interpolator, interpCtlr, blendInterp, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID, phase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::SetPhase: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unknown00, unknown10, unknown18, unknown1C, unknown30, unknown4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the phase member the compared function writes.
class NiTimeController
{
public:
    std::uint8_t unknown00[0x18];  // 00
    float phase;                   // 18
};
static_assert(offsetof(NiTimeController, phase) == 0x18, "NiTimeController::phase offset");

// Only the members the compared function reads; the base and virtuals are left out.
class NiControllerSequence
{
public:
    struct InterpArrayItem
    {
        void* interpolator;            // 00
        NiTimeController* interpCtlr;  // 08
        void* blendInterp;             // 10
        std::uint8_t unknown18[0x8];   // 18
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    // The names are pooled strings; only their character data pointers are modelled.
    struct IDTag
    {
        const char* avObjectName;    // 00
        const char* propertyType;    // 08
        const char* ctlrType;        // 10
        const char* ctlrID;          // 18
        const char* interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    void SetPhase(float a_phase, bool a_updateControllers);

    std::uint8_t unknown00[0x18];   // 00
    std::uint32_t arraySize;        // 18
    std::uint32_t unknown1C;        // 1C
    InterpArrayItem* interpArray;   // 20
    IDTag* idTagArray;              // 28
    std::uint8_t unknown30[0x18];   // 30
    float beginKeyTime;             // 48
    std::uint8_t unknown4C[0x20];   // 4C
    float offset;                   // 6C
};
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence::interpArray offset");
static_assert(offsetof(NiControllerSequence, beginKeyTime) == 0x48, "NiControllerSequence::beginKeyTime offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");
