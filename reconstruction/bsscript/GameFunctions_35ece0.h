// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::TriggerHitShader: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESImageSpaceModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast goes through the runtime type check; only the members the compared code uses are declared
// NiAVObject, ImageSpaceModifierInstanceForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// TESImageSpaceModifier::Apply, TESForm::LookupByID: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_754870.h
// a_strength, a_target, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of TESImageSpaceModifier::TriggerIfNotActive and TESForm::LookupByID there (RE/T/TESImageSpaceModifier.h, RE/T/TESForm.h)
// g_byte207b7e1: GUESS(low); a flag that must be set before the modifier is looked up; the merged unit skyrim_shared/actors/PlayerCharacter_754870.h guards its lookup of the same form the same way
// g_imageSpaceModifier31a5818: GUESS(low); the cached hit-shader image space modifier, named by its address
// kHitShaderFormID: GUESS(low); the form ID of the modifier the command triggers
// strength: GUESS(low)
// GetHitShaderModifier: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class NiAVObject;
class ImageSpaceModifierInstanceForm;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860
};

class TESImageSpaceModifier : public TESForm
{
public:
    ImageSpaceModifierInstanceForm* Apply(float a_strength, NiAVObject* a_target);  // compared callee: 0x2a3940
};

constexpr std::uint32_t kHitShaderFormID = 0x162;

extern std::uint8_t           g_byte207b7e1;
extern TESImageSpaceModifier* g_imageSpaceModifier31a5818;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool TriggerHitShader(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
