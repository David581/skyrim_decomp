// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unmapped/support/FreeFunction_a13eb0.cpp (0xa13eb0), the names of the event follow skyrim/papyrus/ObjectReference_a479f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xa13eb0 (unmapped/support/FreeFunction_a13eb0.cpp)
// papyrus::Form, papyrus::Form::RegisterForAnimationEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript::IVirtualMachine, TraceStack, GetObjectHandlePolicy1, BSScript::IObjectHandlePolicy, GetHandleForObject, BSScript::Severity, Severity::kError, a_severity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 to Slot2C, AnimationEvent, formID, name, AnimationCallbackMgr, Function9af400, g_animationCallbackMgr3258ee8, kText_1992db0: GUESS(low)
// a_text, a_stackId, a_typeId, a_object, a_event, a_listener, a_vm, a_self, a_sender, a_eventName, a_formID, a_name, a_rhs: GUESS(low)
// BSFixedStringCI: EXE_RTTI STANDIN; named by the template arguments of several type descriptors; that the name has this type is a guess
// TESObjectREFR, TESForm, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_785fe0.h"

extern const char kText_1992db0[];

namespace BSScript
{
    enum class Severity : std::uint32_t
    {
        kError = 2
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual std::uint64_t GetHandleForObject(std::uint32_t a_typeId, const void* a_object) const = 0;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, Severity a_severity) = 0;  // 02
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
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;  // 2D
    };
}

// A pooled text that is compared without regard to case.
class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI(const BSFixedStringCI& a_rhs) : BSFixedString(a_rhs) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

// An animation event that a reference will send.
struct AnimationEvent
{
    AnimationEvent(std::uint32_t a_formID, const BSFixedStringCI& a_name) : formID(a_formID), name(a_name) {}

    std::uint32_t   formID;  // 00
    BSFixedStringCI name;    // 08
};
static_assert(offsetof(AnimationEvent, name) == 0x08, "AnimationEvent::name offset");
static_assert(sizeof(AnimationEvent) == 0x10, "AnimationEvent size");

// Tells scripts about animation events.
class AnimationCallbackMgr
{
public:
    bool Function9af400(const AnimationEvent& a_event, std::uint64_t a_listener);  // callee at 0x9af400; presumably adds a listener
};

extern AnimationCallbackMgr* g_animationCallbackMgr3258ee8;  // data at 0x3258ee8

namespace papyrus
{
    // The natives of the Form script.
    class Form
    {
    public:
        static bool RegisterForAnimationEvent(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, TESForm* a_self, TESObjectREFR* a_sender, const BSFixedStringCI& a_eventName);  // compared: 0xa37740
    };
}
