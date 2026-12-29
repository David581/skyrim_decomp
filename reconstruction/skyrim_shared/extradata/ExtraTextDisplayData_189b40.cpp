// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; merged units of this project, one of which takes string names from sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x189b40 ExtraTextDisplayData::Function189b40
// Adapted bodies: none
#include "ExtraTextDisplayData_189b40.h"

namespace
{
    // Takes the name of one grade when the factor reaches it.
    inline void TakeGrade(const TemperGrade& a_grade, float a_temper, bool a_isWeapon, const char*& a_name)
    {
        if (a_temper >= a_grade.minimum->f) {
            a_name = a_isWeapon ? a_grade.weaponName->s : a_grade.armorName->s;
        }
    }

    // The name of the highest grade the factor reaches; null for an item that has not been improved.
    inline const char* GradeName(float a_temper, bool a_isWeapon)
    {
        const char* name = nullptr;
        if (a_temper > 0.0f && a_temper != 1.0f) {
            TakeGrade(g_temperGrades[0], a_temper, a_isWeapon, name);
            TakeGrade(g_temperGrades[1], a_temper, a_isWeapon, name);
            TakeGrade(g_temperGrades[2], a_temper, a_isWeapon, name);
            TakeGrade(g_temperGrades[3], a_temper, a_isWeapon, name);
            TakeGrade(g_temperGrades[4], a_temper, a_isWeapon, name);
            TakeGrade(g_temperGrades[5], a_temper, a_isWeapon, name);
        }
        return name;
    }

}

// The name comes from the message when there is one, then from the custom name, then from the object, each followed by
// the grade its improvement has reached.
void ExtraTextDisplayData::Function189b40(BSString& a_result, const TESForm* a_object, float a_temper) const
{
    a_result.Set(nullptr);
    const char* const suffix = GradeName(a_temper, a_object ? a_object->formType == kWeaponFormType : false);

    if (displayNameText) {
        a_result.Set(static_cast<const TESFullName*>(displayNameText)->GetFullName());
        if (a_object) {
            const TextString name(a_object->GetFullName());
            Function18e210(a_result, name);
        }
        if (ownerQuest) {
            Function399c40(a_result, ownerQuest, ownerInstance);
        }
        if (suffix && *suffix) {
            char text[0x104];
            Unlock118990::Function118990(text, sizeof(text), g_nameSuffixFormat, suffix);
            a_result += text;
        }
    } else {
        if (!ownerQuest && ownerInstance == kCustomName) {
            if (suffix) {
                a_result.Format(g_nameWithSuffixFormat, displayName, suffix);
            } else {
                a_result.Set(displayName);
            }
        } else if (a_object) {
            if (suffix) {
                a_result.Format(g_nameWithSuffixFormat, a_object->GetFullName(), suffix);
            } else {
                a_result.Set(a_object->GetFullName());
            }
        }
        if (ownerQuest) {
            Function399c40(a_result, ownerQuest, ownerInstance);
        }
    }
}
