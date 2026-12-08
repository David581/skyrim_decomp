// Source exposure: mixed (local observations, cited community declarations, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, EmptyHandle, HandleIsType: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_31e0290, g_31e0190: OBSERVED GUESS(low); placeholders for the alias type string references at observed RVAs.
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "BGSBaseAlias.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        VMHandle EmptyHandle() const override;
    };
}

extern const BSFixedString g_31e0290;
extern const BSFixedString g_31e0190;

// GetAlias: SYMBOLS(tesv-2013-map) CRASHLOGGER_PDB(59818@2026.10.24); the historical helper is in an unnamed namespace.
// External linkage: GUESS(low); reconstruction choice following reconstruction/bsscript/FreeFunction_9bb520.h on origin/main at 2c13d0e338.
BGSBaseAlias* GetAlias(std::uint16_t aliasID, std::uint32_t questID);
