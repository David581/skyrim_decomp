// Source exposure: mixed (2013 linker map, cited community declarations and comparison against the pinned image).
// Code origin: original implementation reconstructed for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9b9520 SkyrimScript::HandlePolicy::IsHandleLoaded
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "HandlePolicy_9b9520.h"

// IsUnavailable: GUESS(low)
namespace
{
    // Form and alias owners share the same unavailable flag.
    inline bool IsUnavailable(const TESForm* form)
    {
        return (form->formFlags & (1u << kFormFlagBit21)) != 0;
    }
}

namespace SkyrimScript
{
    // Treat the empty handle as loaded. For an alias, test its owning quest.
    bool HandlePolicy::IsHandleLoaded(VMHandle handle) const
    {
        bool loaded = handle == EmptyHandle();
        if (!loaded) {
            TESForm* form = nullptr;
            if (HandleIsAliasOrForm(handle)) {
                const auto aliasID = GetLocalID(handle);
                form = TESForm::LookupByID(GetOwnerID(handle));
                if (aliasID != kNoAlias) {
                    BGSBaseAlias* alias = nullptr;
                    if (form && form->formType == FormType::Quest) {
                        alias = static_cast<TESQuest*>(form)->GetAlias(aliasID);
                    }
                    loaded = alias && !IsUnavailable(alias->owningQuest);
                } else {
                    loaded = form && !IsUnavailable(form);
                }
            } else if (HandleIsInventoryID(handle)) {
                form = GetInventoryObjectRefr(GetLocalID(handle), GetOwnerID(handle));
                loaded = form && !IsUnavailable(form);
            } else if (HandleIsActiveEffectID(handle)) {
                form = TESForm::LookupByID(GetOwnerID(handle));
                loaded = form && !IsUnavailable(form);
            }
        }
        return loaded;
    }
}
