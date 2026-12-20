// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the matched 0xa1b4f0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// (reconstruction/unmapped/support/ReferenceAlias_a1b4f0.h), whose native has the same form for a different script type.
// papyrus::ActiveMagicEffect::AddInventoryEventFilter, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveMagicEffect: CRASHLOGGER_PDB(59818@2026.10.24); the papyrus scope of the native, modelled as a class holding a static function
// TESForm, TESForm::formType, TESForm::AsReference2, TESObjectREFR, TESBoundObject, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::FormList, FormType::ActiveMagicEffect, VMHandle, VMStackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IVirtualMachine, ::TraceStack, ::GetObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IObjectHandlePolicy, ::GetHandleForObject, BSScript::ErrorLogger::Severity, Severity::kError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::baseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG reaches it as data.objectReference
// SkyrimVM: EXE_RTTI
// SkyrimVM::AddInventoryEventFilter: SYMBOLS(tesv-2013-map)
// SkyrimVM::singleton: GUESS(low); the global pointer NG reads through SkyrimVM::GetSingleton
// IsInventoryFormType, g_noneFilterError, g_badFilterError: GUESS(low)
// TESForm::Slot01 to Slot2B, IVirtualMachine::Slot01, Slot03 to Slot2C, IObjectHandlePolicy::Slot01 to Slot03, pad fields: GUESS(low); only the slot order matters
// a_vm, a_stackID, a_self, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using VMHandle = std::uint64_t;
using VMStackID = std::uint32_t;

enum class FormType : std::uint8_t
{
    FormList = 0x5B,
    ActiveMagicEffect = 0x8E
};

class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual const TESObjectREFR* AsReference2() const;  // 2C

    std::uint8_t pad08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t pad1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t    pad20[0x20];  // 20
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

class ActiveEffect;

namespace BSScript
{
    namespace ErrorLogger
    {
        enum class Severity : std::uint32_t
        {
            kError = 2
        };
    }

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual VMHandle GetHandleForObject(std::uint32_t a_typeID, const void* a_srcData) const = 0;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual void TraceStack(const char* a_str, VMStackID a_stackID, ErrorLogger::Severity a_severity) = 0;  // 02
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
        virtual IObjectHandlePolicy* GetObjectHandlePolicy();  // 2D
    };
}

class SkyrimVM
{
public:
    void AddInventoryEventFilter(VMHandle a_handle, const TESForm& a_filter);  // external

    static SkyrimVM* singleton;  // external
};

extern const char g_noneFilterError[];  // external
extern const char g_badFilterError[];   // external

bool IsInventoryFormType(FormType a_type);  // external
void WritePapyrusLog(TESForm* a_form, const char* a_message, BSScript::IVirtualMachine* a_vm, VMStackID a_stackID,
    BSScript::ErrorLogger::Severity a_severity);  // external

namespace papyrus
{
    class ActiveMagicEffect
    {
    public:
        static void AddInventoryEventFilter(BSScript::IVirtualMachine* a_vm, VMStackID a_stackID, ActiveEffect* a_self,
            TESForm* a_filter);  // compared: 0x9fba70
    };
}
