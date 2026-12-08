// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, ConvertHandleToString, EmptyHandle, GetObjectForHandle, HandleIsType: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSFixedString, VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_17e3be0, g_198af18, g_198af40, g_1803058, g_198af68: OBSERVED GUESS(low)
// g_198af88, g_198afb0, g_198afe0, g_198aff8, g_198b018: OBSERVED GUESS(low)
// g_198b040, g_198b060, g_198b090: OBSERVED GUESS(low)
// These names are placeholders for diagnostic string references at observed RVAs.
// local and parameter names: GUESS(low)
#pragma once

#include <cstring>
#include "IObjectHandlePolicy.h"
#include "AutoMemContext.h"
#include "TESForm.h"
#include "Function118990.h"

extern const char g_17e3be0[];
extern const char g_198af18[];
extern const char g_198af40[];
extern const char g_1803058[];
extern const char g_198af68[];
extern const char g_198af88[];
extern const char g_198afb0[];
extern const char g_198afe0[];
extern const char g_198aff8[];
extern const char g_198b018[];
extern const char g_198b040[];
extern const char g_198b060[];
extern const char g_198b090[];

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
}
