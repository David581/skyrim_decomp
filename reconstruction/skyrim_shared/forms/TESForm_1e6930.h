// Source exposure: mixed (community headers; 2013 map name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent: EXE_RTTI
// BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESForm::SetAltered, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::CopyComponent: SYMBOLS(tesv-2013-map)
// TESForm::Slot04 to TESForm::Slot23, TESForm::unk08, TESForm::unk1B, TESForm::unk1C, TESForm::GetAlteredBit, TESForm::kKeepOnCopyFlag, source: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* source);
};

class TESForm : public BaseFormComponent
{
public:
    // A record flag this form keeps when it copies another form's flags.
    static constexpr std::uint32_t kKeepOnCopyFlag = 0x4000;

    void CopyComponent(BaseFormComponent* source) override;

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
    // slot 0x24
    virtual void SetAltered(bool altered);

    bool GetAlteredBit() const { return (formFlags >> 1) & 1; }

    // 08
    void* unk08;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");
