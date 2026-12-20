// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91c470 CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::~CreateEffectFunctor
// CI hash: 0x91c470 ??1CreateEffectFunctor@EnchantConstructMenu@CraftingSubMenus@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has MagicItemTraversalFunctor::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "CreateEffectFunctor_91c470.h"

// Does its own cleanup, then destroys the member at 0x10, then hands over to MagicItemTraversalFunctor.
CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor::~CreateEffectFunctor()
{
    Function91f720();
}
