// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x329260 BGSSoundCategory::ctor
// Adapted bodies: none
#include "BGSSoundCategory_329260.h"

BGSSoundCategory::BGSSoundCategory()
    : TESForm()
    , TESFullName()
    , BSISoundCategory()
    , flags(0U)
    , parentCategory(nullptr)
    , unk48(0U)
    , unk4C(0xFFFFFFFFU)
    , defaultMenuValue(1.0f)
    , staticMult(1.0f)
{
    formType = 0x82U;
}
