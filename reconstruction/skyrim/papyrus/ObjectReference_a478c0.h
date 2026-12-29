// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling decompilation through the merged unit named below; the pinned image listing; the sources of the included headers, named there).
// Code origin: written after the merged skyrim/papyrus/ObjectReference_a479f0.h, whose native does the same and then waits; offsets, texts and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PlaySyncedAnimationSS, from PlaySyncedAnimationAndWaitSS of that merged unit (0xa479f0), itself from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14140c1b0.cpp:119 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140084700.cpp:394 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// papyrus::ObjectReference::PlaySyncedAnimationSS, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript::IVirtualMachine, IVirtualMachine::TraceStack, BSScript::Severity, Severity::kError, a_severity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedStringCI: EXE_RTTI STANDIN; named by the template arguments of several type descriptors; that the names have this type is a guess
// IVirtualMachine::Slot01, a_rhs, AsActor, a_text, a_form, a_vm, a_stackId, a_reference, a_self, a_animation, a_other, a_otherAnimation, kText_19ab740, kText_19ab780, kText_19ab7c8: GUESS(low)
// TESObjectREFR, TESForm, IAnimationGraphManagerHolder, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_785fe0.h"

extern const char kText_19ab740[];
extern const char kText_19ab780[];
extern const char kText_19ab7c8[];

// A pooled text that is compared without regard to case.
class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI(const BSFixedStringCI& a_rhs) : BSFixedString(a_rhs) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

namespace BSScript
{
    enum class Severity : std::uint32_t
    {
        kError = 2
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, Severity a_severity) = 0;  // 02
    };
}

// Writes the text to the script log, with the name of the form in front.
void WritePapyrusLog(TESForm* a_form, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, BSScript::Severity a_severity);  // callee at 0x9cf6e0

// The reference itself when it is an actor.
inline TESObjectREFR* AsActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? a_reference : nullptr;
}

namespace papyrus
{
    // The natives of the ObjectReference script.
    class ObjectReference
    {
    public:
        static bool PlaySyncedAnimationSS(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const BSFixedStringCI& a_animation, TESObjectREFR* a_other, const BSFixedStringCI& a_otherAnimation);  // compared: 0xa478c0
    };
}
