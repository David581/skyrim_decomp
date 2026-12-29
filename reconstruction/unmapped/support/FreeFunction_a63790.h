// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations).
// Code origin: the RegisterTopicInfoNatives body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141440000_e_f8.cpp:243
// ObjectTypeInfo, IVirtualMachine, BSTSmartPointer, GetScriptObjectType2, TypeInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the machine, the pointer and the type are declared in the included headers
// TESQuest, TESTopicInfo: EXE_RTTI
// RegisterTopicInfoNatives, NativeFunction0_a63790, GetReturnType, stub, Stub, kQuestType, kGetOwningQuestName_199a0a8, kTopicInfoClass_1863480, TopicInfoGetOwningQuest_a63750, a_vm, a_name, a_className, a_stub, a_stackID, a_base, type: GUESS(low)
// BSScript::ObjectTypeInfo::name, BSScript::ObjectTypeInfo::parentTypeInfo, BSScript::ObjectTypeInfo::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ObjectTypeInfo::unk18, BSScript::ObjectTypeInfo::unk20, BSScript::ObjectTypeInfo::unk24, BSScript::ObjectTypeInfo::unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "unmapped/support/FreeFunction_a135b0.h"

namespace BSScript
{
    // A script class, counted by the values that name it.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        const char* name;      // 08
        void* parentTypeInfo;  // 10
        std::uint64_t unk18;   // 18
        std::uint32_t unk20;   // 20
        std::uint32_t unk24;   // 24
        std::uint32_t unk28;   // 28
        void* data;            // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");
}

class TESQuest;
class TESTopicInfo;

// The form type of quests, which the script machine maps to the quest script class.
constexpr std::uint32_t kQuestType = 0x4D;

// Picks the script type for a native return type.
template <class R>
BSScript::TypeInfo GetReturnType(BSScript::IVirtualMachine* a_vm);

// The script type of a quest: its script class, or a plain object while the class is unknown.
template <>
inline BSScript::TypeInfo GetReturnType<TESQuest*>(BSScript::IVirtualMachine* a_vm)
{
    BSTSmartPointer<BSScript::ObjectTypeInfo> type = { nullptr };
    return a_vm->GetScriptObjectType2(kQuestType, type) ? BSScript::TypeInfo(type.ptr) : BSScript::TypeInfo(BSScript::TypeInfo::kObject);
}

// A native function without arguments that runs on a script object of type Base and returns another script object.
template <class Base, class R>
class NativeFunction0_a63790 : public NativeFunctionBase_14aa0f0
{
public:
    using Stub = R (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NativeFunction0_a63790(const char* a_name, const char* a_className, Stub a_stub, const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm) :
        NativeFunctionBase_14aa0f0(a_name, a_className, false, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = GetReturnType<R>(a_vm.ptr);
    }

    ~NativeFunction0_a63790() override;

    Stub stub;  // 50
};

extern const char kGetOwningQuestName_199a0a8[];
extern const char kTopicInfoClass_1863480[];

TESQuest* TopicInfoGetOwningQuest_a63750(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, TESTopicInfo* a_base);  // callee at 0xa63750

void RegisterTopicInfoNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa63790
