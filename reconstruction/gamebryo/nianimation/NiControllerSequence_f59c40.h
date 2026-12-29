// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// NiRTTI, NiRTTI::name, NiObject::GetRTTI, NiInterpController::GetInterpolatorCount, NiInterpController::GetInterpolatorID, NiInterpController::GetInterpolator, NiInterpController::GetCtlrID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpController_f59c40, NiControllerSequence_f59c40, AddController, SlotNN, a_*, kMaxName, kSeparator, kNoPriority, kNotAdded: GUESS(low); NN is the number of the slot
// targetName, propertyType, propertyName, separator, tag, index, i: GUESS(low)
// NiInterpController, NiControllerSequence, NiInterpolator, IDTag, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "NiControllerSequence_f55f10.h"

struct NiRTTI
{
    const char* name;  // 00
};

// The merged controller names other slots; this view names the ones that describe the controller.
class NiInterpController_f59c40 : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual std::uint16_t   GetInterpolatorCount() const;                   // 2F
    virtual const char*     GetInterpolatorID(std::uint16_t a_index);       // 30
    virtual void            Slot31();
    virtual void            Slot32();
    virtual NiInterpolator* GetInterpolator(std::uint16_t a_index) const;   // 33
    virtual void            Slot34();
    virtual void            Slot35();
    virtual const char*     GetCtlrID();                                    // 36
};

// The merged sequence with one more method.
class NiControllerSequence_f59c40 : public NiControllerSequence
{
public:
    bool AddController(const char* a_target, NiInterpController* a_controller);  // compared: 0xf59c40
};
