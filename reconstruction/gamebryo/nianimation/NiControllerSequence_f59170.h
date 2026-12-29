// Source exposure: mixed (community declarations, sibling name comparison, CrashLogger PDB names, the pinned image listing and the included headers).
// Code origin: partial sequence declarations follow NiControllerSequence_f56640.h, with callees from NiControllerSequence_f55f10.h and NiControllerSequence_f54030.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, NiInterpolator, NiInterpController: EXE_RTTI STANDIN
// NiBlendInterpolator, NiCloningProcess, InterpArrayItem, IDTag, name, arraySize, arrayGrowBy, interpArray, idTagArray, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearSlot, unk19: GUESS(low); 0xf55f10 removes the entry at the given index. The byte after blendIdx is unidentified.
// NiControllerSequence::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequence::CopyToExisting, a_destination, a_index: GUESS(low); the destination's previous entries are removed before CopyMembers.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class NiBlendInterpolator;

class NiInterpolator : public NiObject
{
};

// Only the reference-counted base is needed to release a controller.
class NiInterpController : public NiObject
{
};

class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem
    {
        ~InterpArrayItem() = default;

        NiPointer<NiInterpolator>     interpolator;
        NiPointer<NiInterpController> interpCtlr;
        NiBlendInterpolator*          blendInterp;
        std::uint8_t                  blendIdx;
        std::uint8_t                  unk19;
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        ~IDTag() = default;

        BSFixedString avObjectName;
        BSFixedString propertyType;
        BSFixedString ctlrType;
        BSFixedString ctlrID;
        BSFixedString interpolatorID;
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    void ClearSlot(std::uint32_t a_index);  // callee at 0xf55f10
    void CopyMembers(NiControllerSequence* a_destination, NiCloningProcess& a_cloning);
    void CopyToExisting(NiControllerSequence* a_destination, NiCloningProcess& a_cloning);

    BSFixedString    name;
    std::uint32_t    arraySize;
    std::uint32_t    arrayGrowBy;
    InterpArrayItem* interpArray;
    IDTag*           idTagArray;
};
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "arraySize offset");
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "interpArray offset");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "idTagArray offset");
