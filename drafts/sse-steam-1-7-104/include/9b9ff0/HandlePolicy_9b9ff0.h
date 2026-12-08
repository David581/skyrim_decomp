// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, ConvertHandleToString, EmptyHandle, GetObjectForHandle, HandleIsType: SYMBOLS(tesv-2013-map)
// HandlePolicy: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSFixedString, VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Diagnostic format declarations: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include <cstring>
#include "IObjectHandlePolicy.h"
#include "BSSpinLock.h"
#include "TESForm.h"
#include "FormatHandleMessage.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        VMHandle EmptyHandle() const override;
        void* GetObjectForHandle(VMTypeID type, VMHandle handle) const override;
        void ConvertHandleToString(VMHandle handle, BSFixedString& result) const override;
    };
    extern const char g_emptyHandleName[];
    extern const char g_topicQuestFormat[];
    extern const char g_topicWithoutQuestFormat[];
    extern const char g_formFormat[];
    extern const char g_aliasQuestFormat[];
    extern const char g_aliasWithoutQuestFormat[];
    extern const char g_missingAliasFormat[];
    extern const char g_missingFormFormat[];
    extern const char g_inventoryFormat[];
    extern const char g_inventoryWithoutContainerFormat[];
    extern const char g_effectFormat[];
    extern const char g_effectWithoutTargetFormat[];
    extern const char g_unknownHandleFormat[];
}
