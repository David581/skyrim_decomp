// Source exposure: mixed (sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; body shape after the sibling cited in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7eaff0 NiAVObject::GetLargestModifierSetting
// Adapted bodies: the function body follows the shape of the sibling function at the first line cited in the header, and NiObject::IsKindOf the sibling's type walk at the second (both CC0-1.0); IsKindOf also resembles the third cited sibling body, which was not opened; the list walk and the child accessor are our own
#include "NiAVObject_7eaff0.h"

// Returns the first non-zero setting of an accepted modifier on this object, or the largest one found below it.
float NiAVObject::GetLargestModifierSetting(NiAVObject* object)
{
    float result = 0.0f;
    if (object) {
        if (object->IsKindOf(&g_particleSystemRtti331f190)) {
            std::uint32_t i = 0;
            do {
                if (i >= static_cast<ParticleSystemPart*>(object)->modifierCount) {
                    break;
                }
                NiPSysModifier* modifier = static_cast<ParticleSystemPart*>(object)->GetModifierAt(i);
                if (modifier && modifier->IsKindOf(&g_settingModifierRtti331f1a0)) {
                    result = static_cast<SettingModifier331f1a0*>(modifier)->setting;
                }
                ++i;
            } while (result == 0.0f);
        }

        NiNode* node = object->AsNode();
        if (node) {
            for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
                const float value = GetLargestModifierSetting(node->ChildAt(i));
                if (value > result) {
                    result = value;
                }
            }
        }
    }
    return result;
}
