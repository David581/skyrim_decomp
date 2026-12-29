// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1497140 BSScript::BoundScript::SimpleValue::SimpleValue
// CI hash: 0x1497140 ??0SimpleValue@BoundScript@BSScript@@QEAA@AEBV012@@Z
// Adapted bodies: none
#include "SimpleValue_1497140.h"

// Copies a value: a string shares the pooled text, an array gets its own elements.
BSScript::BoundScript::SimpleValue::SimpleValue(const SimpleValue& a_other)
{
    type = a_other.type;
    unk02 = a_other.unk02;
    if (GetType() == kString) {
        new (&value) BSFixedString(a_other.GetText());
    } else if (IsArray()) {
        const std::uint32_t count = a_other.GetElementCount();
        AllocateElements1497af0(count);
        if (count) {
            if (GetType() == kObjectArray) {
                std::uint64_t* const handles = objectHandles;
                for (std::uint32_t i = 0; i < count; i++) {
                    handles[i] = a_other.objectHandles[i];
                }
            } else {
                BSFixedString* const newTexts = texts;
                ElementValue* const  newValues = elementValues;
                for (std::uint32_t i = 0; i < count; i++) {
                    if (GetType() == kStringArray) {
                        newTexts[i] = a_other.texts[i];
                    } else {
                        newValues[i] = a_other.elementValues[i];
                    }
                }
            }
        } else {
            elements = nullptr;
        }
    } else {
        value = a_other.value;
        elements = a_other.elements;
    }
}
