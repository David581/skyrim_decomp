// Source exposure: mixed (2013 linker map, cited community declarations and comparison against the pinned image).
// Code origin: original implementation reconstructed for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb520 GetAlias
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_9bb520.h"
#include "bsscript/TESForm.h"

// Resolve a quest alias by its owner and local ID.
BGSBaseAlias* GetAlias(std::uint16_t aliasID, std::uint32_t questID)
{
    TESForm* form = TESForm::LookupByID(questID);
    if (form && form->formType == FormType::Quest && aliasID != static_cast<std::uint16_t>(-1)) {
        return static_cast<TESQuest*>(form)->GetAlias(aliasID);
    }
    return nullptr;
}
