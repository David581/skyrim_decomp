// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1e35d0 TESForm::Function1e35d0
// CI hash: 0x1e35d0 ?Function1e35d0@TESForm@@QEAAXXZ
// Adapted bodies: TESForm::Function1e35d0, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_2_f4.cpp:54 (CC0-1.0)
#include "TESForm_1e35d0.h"

// Resets the component data of a form: a cell resets only its name, placed objects and a few other types keep theirs.
void TESForm::Function1e35d0()
{
    switch (GetFormType()) {
    case FormType::Script:
    case FormType::Reference:
    case FormType::ActorCharacter:
    case FormType::ProjectileMissile:
    case FormType::ProjectileArrow:
    case FormType::ProjectileGrenade:
    case FormType::ProjectileBeam:
    case FormType::ProjectileFlame:
    case FormType::ProjectileCone:
    case FormType::ProjectileBarrier:
    case FormType::PlacedHazard:
    case FormType::Land:
    case FormType::NavMesh:
    case FormType::Package:
        break;
    case FormType::Cell:
        static_cast<TESObjectCELL*>(this)->TESFullName::InitializeDataComponent();
        break;
    default: {
        FormComponentCollection collection;
        collection.InitFormComponentArray(this);
        collection.InitializeDataAllComponents();
        break;
    }
    }
}
