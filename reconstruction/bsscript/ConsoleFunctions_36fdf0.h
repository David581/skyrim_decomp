// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::PickRefByID, from the console handler at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:504, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:504
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PickRefByID: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// Script_tls_0x600: GUESS(low); the per-thread flag that asks commands to report on the console, named by its offset as in the merged console units
// TESForm, TESForm::formID, TESForm::formType, TESForm::GetFormEditorID, FormType, FormType::Reference, FormType::PlacedHazard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is slot 32 of the TESForm vtable there
// RE::ObjectRefHandle, TESObjectREFR, TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::nativeHandle, TESForm::Slot00..Slot31, TESForm::unk08, TESForm::unk18, TESForm::unk1B, IsReference, g_219e55c, SetPickedRef_90a680, a_handle, a_type, name, reference: GUESS(low)
// formID: GUESS(low); a local variable
// g_format1840d80, g_string1840d70: GUESS(low); a message format and the name printed for no reference, named by their addresses
// ReportPickedRef, a_reference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class FormType : std::uint8_t
{
    Reference = 0x3D,
    PlacedHazard = 0x46
};

// A reference handle.
struct ObjectRefHandle
{
    ObjectRefHandle(std::uint32_t a_handle) : nativeHandle(a_handle) {}

    std::uint32_t nativeHandle;  // 00
};

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x2];  // 18
    FormType      formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

// Whether forms of this type are placed references.
inline bool IsReference(FormType a_type)
{
    return a_type >= FormType::Reference && a_type <= FormType::PlacedHazard;
}

void SetPickedRef_90a680(const ObjectRefHandle& a_handle);  // callee at 0x90a680

extern std::uint32_t g_219e55c;
extern const char    g_string1840d70[];

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char  g_format1840d80[];

// Names the picked reference on the console, or says that there is none.
inline void ReportPickedRef(const TESObjectREFR* a_reference)
{
    const char*   name;
    std::uint32_t formID;
    if (a_reference) {
        formID = a_reference->formID;
        name = a_reference->GetFormEditorID();
    } else {
        formID = 0;
        name = g_string1840d70;
    }
    g_31dfb70->Function90f1b0(g_format1840d80, name, formID);
}

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool PickRefByID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36fdf0
};
