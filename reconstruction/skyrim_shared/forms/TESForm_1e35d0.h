// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; the class layouts follow the CommonLibSSE-NG declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_2_f4.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_8_f4.cpp:504 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:86 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:2390 resembles TESForm::GetFormType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESFullName, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESFullName::InitializeDataComponent, TESForm::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::Script, FormType::Cell, FormType::Reference, FormType::ActorCharacter, FormType::ProjectileMissile, FormType::ProjectileArrow, FormType::ProjectileGrenade, FormType::ProjectileBeam, FormType::ProjectileFlame, FormType::ProjectileCone, FormType::ProjectileBarrier, FormType::PlacedHazard, FormType::Land, FormType::NavMesh, FormType::Package: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormComponentCollection, FormComponentCollection::FormComponentCollection, FormComponentCollection::InitFormComponentArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::Function1e35d0, FormComponentCollection::InitializeDataAllComponents, components, a_form, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The type is kept as one byte in the form and handed out as this enumeration.
enum class FormType : std::uint32_t
{
    Script            = 0x13,
    Cell              = 0x3C,
    Reference         = 0x3D,
    ActorCharacter    = 0x3E,
    ProjectileMissile = 0x3F,
    ProjectileArrow   = 0x40,
    ProjectileGrenade = 0x41,
    ProjectileBeam    = 0x42,
    ProjectileFlame   = 0x43,
    ProjectileCone    = 0x44,
    ProjectileBarrier = 0x45,
    PlacedHazard      = 0x46,
    Land              = 0x48,
    NavMesh           = 0x49,
    Package           = 0x4F
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    void     Function1e35d0();  // compared: 0x1e35d0
    FormType GetFormType() const { return static_cast<FormType>(formType); }

    std::uint8_t  unk08[0x12];  // 08
    std::uint8_t  formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01, callee at 0x1e81f0

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Only the bases up to the name are declared.
class TESObjectCELL : public TESForm, public TESFullName
{
};

// Collects the components that a form is made of, so that one operation can run on all of them.
class FormComponentCollection
{
public:
    FormComponentCollection();                           // callee at 0x1dbb40
    ~FormComponentCollection();                          // callee at 0x1dbb70
    void InitFormComponentArray(TESForm* a_form);        // callee at 0x1dbb80
    void InitializeDataAllComponents();                  // callee at 0x1dc0a0

    BaseFormComponent* components[38];  // 00
};
static_assert(sizeof(FormComponentCollection) == 0x130, "FormComponentCollection size");
