// Source exposure: mixed (pinned image listing and its RTTI; community declarations).
// Code origin: reconstruction written from the pinned image listing; declarations and the TypeInfo array and object tests from CommonLibSSE-NG (adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript: EXE_RTTI
// Variable, Variable::Cleanup, Variable::SetObject, value, TypeInfo, kNone, kObject, kString, kInt, kFloat, kBool, Stack, StackFrame, parent, size, GetPageForFrame, GetStackFrameVariable, IVirtualMachine, NativeFunctionBase, MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoneArray, kObjectArray, kStringArray, kIntArray, kFloatArray, kBoolArray, kArraysEnd, IsArray, IsObjectArray, IsObject, GetUnmangledRawType, GetTypeInfo, GetObject, Object, ObjectTypeInfo, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NoneVariable, UnpackObject, UnpackArgument, PackObject, IsBuiltinArray, HasObjectClass, raw, unk08: GUESS(low) STANDIN
// type: GUESS(low); the community declarations name this member varType in Variable and _rawType in TypeInfo
// Stack, StackFrame, NativeFunctionBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial declarations with only the members and slots these functions use
// GetName, GetObjectTypeName, GetStateName, GetReturnType, GetParamCount, GetParam, GetStackFrameSize, GetIsNative, GetIsStatic, GetIsEmpty, GetFunctionType, GetUserFlags, GetDocString, InsertLocals, Call, GetSourceFilename, TranslateIPToLineNumber, GetVarNameForStackIndex, CanBeCalledFromTasklets, SetCallableFromTasklets, HasStub: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: TypeInfo::IsArray, TypeInfo::IsObject, TypeInfo::IsObjectArray and TypeInfo::GetUnmangledRawType follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT); IsBuiltinArray, HasObjectClass and GetTypeInfo are written from the pinned image listing.
// Variable::~Variable is one call read from the listing; it coincides with powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp (GPL-3.0) and was not taken from it.
// What the Papyrus native-function dispatchers share: script values, the stack frame they read their
// arguments from, and the per-type helpers that move native values in and out of script values.
#pragma once

#include <cstdint>

class BSFixedString;

template <class T>
class BSTSmartPointer;

namespace BSScript
{
    class IVirtualMachine;
    class Object;
    class ObjectTypeInfo;
    class StackFrame;

    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kString = 2,
            kInt = 3,
            kFloat = 4,
            kBool = 5,

            kNoneArray = 10,
            kObjectArray = 11,
            kStringArray = 12,
            kIntArray = 13,
            kFloatArray = 14,
            kBoolArray = 15,

            kArraysEnd
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        // A script class stands for its own type; without one the type is a plain object.
        explicit TypeInfo(ObjectTypeInfo* a_class)
        {
            raw = 0;
            if (a_class) {
                raw = reinterpret_cast<std::uint64_t>(a_class);
            } else {
                type = kObject;
            }
        }

        // kObjectArray to kBoolArray; above kArraysEnd the type is a class pointer, and a set low bit makes
        // it an array of that class.
        bool IsBuiltinArray() const { return static_cast<std::uint32_t>(type - kObjectArray) <= kBoolArray - kObjectArray; }
        bool IsObjectArray() const { return type >= kArraysEnd && (raw & kObject) != 0; }
        bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
        // A class pointer with the low bit clear: an object whose script class is known.
        bool HasObjectClass() const { return type >= kArraysEnd && !IsArray(); }

        RawType GetUnmangledRawType() const
        {
            if (type < kArraysEnd) {
                return type;
            }
            return IsArray() ? kObjectArray : kObject;
        }

        bool IsObject() const { return GetUnmangledRawType() == kObject; }

        // The class of an object type, whose low bit is clear.
        ObjectTypeInfo* GetTypeInfo() const { return reinterpret_cast<ObjectTypeInfo*>(raw); }

        union
        {
            RawType       type;
            std::uint64_t raw;
        };
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    class Variable
    {
    public:
        Variable() :
            type(TypeInfo::kNone),
            value(0)
        {}

        Variable(const Variable& a_rhs) :
            type(TypeInfo::kNone),
            value(0)
        {
            *this = a_rhs;
        }

        explicit Variable(const TypeInfo& a_type) :
            type(a_type),
            value(0)
        {}

        ~Variable() { Cleanup(); }

        Variable& operator=(const Variable& a_rhs);

        void Cleanup();

        // Holds a reference to a_object; the type is set beforehand.
        void SetObject(BSTSmartPointer<Object>& a_object);

        // The script object this value holds.
        BSTSmartPointer<Object>& GetObject();

        TypeInfo      type;   // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // Packs a native form into a script value; one instantiation per form type, defined in IVirtualMachine.h.
    template <class T>
    Variable PackObject(T* a_src, IVirtualMachine& a_vm);

    // The shared value that stands for "no value".
    const Variable& NoneVariable();

    // Reads a native object out of a script value; one instantiation per object type.
    template <class T>
    T* UnpackObject(Variable& a_value, IVirtualMachine& a_vm);

    // Reads argument a_index of a native call out of the stack frame; one instantiation per argument type.
    template <class T>
    T UnpackArgument(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine& a_vm);

    class Stack
    {
    public:
        std::uint32_t GetPageForFrame(const StackFrame* a_frame) const;
        Variable&     GetStackFrameVariable(const StackFrame* a_frame, std::uint32_t a_index, std::uint32_t a_pageHint);
    };

    class StackFrame
    {
    public:
        Stack*        parent;     // 00
        std::uint8_t  unk08[0x30];  // 08
        std::uint32_t size;       // 38
    };

    // Slots 01 to 14 come from the function interface the class implements; the parameters of slots these
    // dispatchers do not call are left out.
    class NativeFunctionBase
    {
    public:
        virtual ~NativeFunctionBase();                                  // 00
        virtual const BSFixedString& GetName() const;                    // 01
        virtual const BSFixedString& GetObjectTypeName() const;          // 02
        virtual const BSFixedString& GetStateName() const;               // 03
        virtual TypeInfo             GetReturnType() const;              // 04
        virtual std::uint32_t        GetParamCount() const;              // 05
        virtual void                 GetParam() const;                   // 06
        virtual std::uint32_t        GetStackFrameSize() const;          // 07
        virtual bool                 GetIsNative() const;                // 08
        virtual bool                 GetIsStatic() const;                // 09
        virtual bool                 GetIsEmpty() const;                 // 0A
        virtual std::uint32_t        GetFunctionType() const;            // 0B
        virtual std::uint32_t        GetUserFlags() const;               // 0C
        virtual const BSFixedString& GetDocString() const;               // 0D
        virtual void                 InsertLocals(StackFrame* a_frame);  // 0E
        virtual std::uint32_t        Call();                             // 0F
        virtual const BSFixedString& GetSourceFilename() const;          // 10
        virtual bool                 TranslateIPToLineNumber() const;    // 11
        virtual bool                 GetVarNameForStackIndex() const;    // 12
        virtual bool                 CanBeCalledFromTasklets() const;    // 13
        virtual void                 SetCallableFromTasklets(bool a_callable);  // 14
        virtual bool                 HasStub() const = 0;                // 15
        virtual bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const = 0;  // 16

        std::uint8_t unk08[0x48];  // 08
    };
    static_assert(sizeof(NativeFunctionBase) == 0x50, "NativeFunctionBase size");
}
