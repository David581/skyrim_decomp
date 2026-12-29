// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3755d0, TES_3755d0, TESWaterSystem_3755d0, Function1a4cc0, Function52c460, index, name, bit, enabled: GUESS(low)
// g_mask_31def28, g_tes_32303b8, g_water_21a05e8, g_name0_18410ac, g_name1_18410b4, g_name2_1803ff0, g_name3_1818d48, g_name4_18410c0, g_name5_18410c8, g_name6_18401e4, g_on_183f280, g_off_18410d4, g_report_18410e0, g_invalid_18410f8: GUESS(low)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script, ParseParameters, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "../../bsscript/Script_343d00.h"

class TES_3755d0
{
public:
    void Function1a4cc0(std::int32_t a_index, bool a_enabled, bool a_arg);  // 0x1a4cc0
};

class TESWaterSystem_3755d0
{
public:
    void Function52c460(bool a_enabled, bool a_arg1, bool a_arg2);  // 0x52c460
};

extern std::uint32_t          g_mask_31def28;
extern TES_3755d0*            g_tes_32303b8;
extern TESWaterSystem_3755d0* g_water_21a05e8;
extern const char             g_name0_18410ac[];
extern const char             g_name1_18410b4[];
extern const char             g_name2_1803ff0[];
extern const char             g_name3_1818d48[];
extern const char             g_name4_18410c0[];
extern const char             g_name5_18410c8[];
extern const char             g_name6_18401e4[];
extern const char             g_on_183f280[];
extern const char             g_off_18410d4[];
extern const char             g_report_18410e0[];
extern const char             g_invalid_18410f8[];

bool Function3755d0(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3755d0
