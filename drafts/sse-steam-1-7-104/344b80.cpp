// Near miss: 96.63% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x344b80 Script::FindRefObject
// Adapted bodies: none
#include "include/344b80/Script_344b80.h"

SCRIPT_REFERENCED_OBJECT* Script::FindRefObject(std::uint32_t a_index, ScriptLocals* a_locals)
{
    if (a_index == 0 || a_index > refCount) {
        return nullptr;
    }
    if (g_refCacheScript_tls_0x608 != this || g_refCacheIndex_tls_0x610 != a_index || g_refCacheLocals_tls_0x628 != a_locals) {
        auto* entry = &refObjects.head;
        for (std::uint32_t position = 1; entry; entry = entry->link, ++position) {
            if (BSSimpleList<SCRIPT_REFERENCED_OBJECT*>::IsBare(entry) || position >= a_index) {
                break;
            }
        }
        if (!entry) {
            return nullptr;
        }
        SCRIPT_REFERENCED_OBJECT* object = entry->value;
        if (object->variableID && a_locals) {
            const double value = a_locals->ReadVariable(object->variableID, this);
            const std::uint32_t formID = FormIDFromValue(value);
            if (formID) {
                object->form = TESForm::FindByID(formID);
            }
        }
        g_refCacheScript_tls_0x608 = this;
        g_refCacheLocals_tls_0x628 = a_locals;
        g_refCacheIndex_tls_0x610 = a_index;
        g_refCacheObject_tls_0x618 = object;
    }
    return g_refCacheObject_tls_0x618;
}
