// Source exposure: mixed (community headers; the merged unit skyrim_shared/forms/TESSpellList_1f0a90.h, which cites fo4-private; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSpellList: EXE_RTTI
// TESSpellList::~TESSpellList, TESSpellList::InitializeDataComponent, TESSpellList::ClearDataComponent, TESSpellList::CopyComponent, SpellData, actorEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList::FreeSpellList: SIBLING(fo4-private@1b765c70, author-permission); taken from the merged TESSpellList_1f0a90.h
#pragma once

#include <cstdint>

#include "BaseFormComponent.h"

// Inline here because the compared function contains it.
inline BaseFormComponent::~BaseFormComponent() {}

// The spells, leveled spells and shouts a form gives its actors. The merged declarations keep the destructor out
// of line; the compared function contains its body.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData;

    TESSpellList();
    ~TESSpellList() override { FreeSpellList(); }  // 00

    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void FreeSpellList();  // callee at 0x1f1440, declared only

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "the size the deleting destructor frees");
