// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction from the pinned image listing, on the community declarations named below. Adapted from its twin 0xa135b0 (unmapped/support/FreeFunction_a135b0), whose header it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, NativeLatentFunction0_a22a80: EXE_RTTI; the template argument and the class name in the table name of the registered function, with the address added to the class name
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// NativeFunctionBase_a22a80, objectName, stateName, returnType, isStatic, isCallableFromTasklet, isLatent, userFlags, docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of NativeFunctionBase, whose merged view keeps everything after the return type as storage. The latent constructor of NG sets the return type and isLatent in the same way
// RegisterMagicEffectNatives, kGetAssociatedSkillName_199e650, MagicEffectGetAssociatedSkill_a229b0, LatentReturnTypeId, ScriptType_a22a80, NativeFunction0_a22a80, unk30: GUESS(low)
// MagicEffectGetAssociatedSkill_a229b0: the merged skyrim/papyrus/MagicEffect_a229b0.h has this function as papyrus::MagicEffect::GetAssociatedSkill, with types that cannot be included next to these
// unk38: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include "leaves/VPtrDispatch1.h"
#include "unmapped/support/FreeFunction_a135b0.h"

class EffectSetting;

extern const char kGetAssociatedSkillName_199e650[];  // the name scripts call the function by

// Starts the answer with the skill the magic effect belongs to; tells whether it could.
bool MagicEffectGetAssociatedSkill_a229b0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, EffectSetting* a_effect);

template <class R>
struct LatentReturnTypeId;

template <>
struct LatentReturnTypeId<const BSFixedString&>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kString;
};

// The type of a script value: a type number, or the address of a script class.
struct ScriptType_a22a80
{
    ScriptType_a22a80(BSScript::TypeInfo::RawType a_type)
    {
        raw = 0;
        type = a_type;
    }

    ScriptType_a22a80& operator=(const ScriptType_a22a80& a_other)
    {
        raw = a_other.raw;
        return *this;
    }

    union
    {
        BSScript::TypeInfo::RawType type;
        std::uint64_t               raw;
    };
};

// The part all native script functions share.
class NativeFunctionBase_a22a80 : public BSScript::IFunction
{
public:
    // callee at 0x14aa0f0
    NativeFunctionBase_a22a80(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);
    ~NativeFunctionBase_a22a80() override;

    BSFixedString name;        // 10
    BSFixedString objectName;  // 18
    BSFixedString stateName;   // 20
    ScriptType_a22a80 returnType;             // 28
    std::uint64_t unk30;                  // 30
    std::uint64_t unk38;                  // 38
    bool          isStatic;               // 40
    bool          isCallableFromTasklet;  // 41
    bool          isLatent;               // 42
    std::uint32_t userFlags;              // 44
    BSFixedString docString;              // 48
};
static_assert(offsetof(NativeFunctionBase_a22a80, returnType) == 0x28, "returnType offset");
static_assert(offsetof(NativeFunctionBase_a22a80, isLatent) == 0x42, "isLatent offset");
static_assert(sizeof(NativeFunctionBase_a22a80) == 0x50, "the native callback follows the base");

// A native function of a Base object without parameters.
template <class Base, class R>
class NativeFunction0_a22a80 : public NativeFunctionBase_a22a80
{
public:
    using Stub = R (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NativeFunction0_a22a80(const char* a_name, const char* a_className, Stub a_stub) :
        NativeFunctionBase_a22a80(a_name, a_className, false, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = ScriptType_a22a80(ReturnTypeId<R>::value);
    }

    ~NativeFunction0_a22a80() override;

    Stub stub;  // 50
};

// A native function whose script result of type R arrives later; the native itself returns whether it started.
template <class Base, class R>
class NativeLatentFunction0_a22a80 : public NativeFunction0_a22a80<Base, bool>
{
public:
    using Native = NativeFunction0_a22a80<Base, bool>;

    NativeLatentFunction0_a22a80(const char* a_name, const char* a_className, typename Native::Stub a_stub) :
        Native(a_name, a_className, a_stub)
    {
        this->returnType = ScriptType_a22a80(LatentReturnTypeId<R>::value);
        this->isLatent = true;
    }

    ~NativeLatentFunction0_a22a80() override;
};

// Gives the script machine GetAssociatedSkill, a latent native function of the magic effect script class.
void RegisterMagicEffectNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa22a80
