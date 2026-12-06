// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their base type)
// FORMTYPE, FormType::Ingredient: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class IngredientItem
{
public:
    static constexpr VMTypeID FORMTYPE = 0x1E;  // FormType::Ingredient
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template IngredientItem* UnpackObject<IngredientItem>(Variable& a_value, IVirtualMachine& a_vm);
}
