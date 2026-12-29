// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling, sibling bodies named below).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleIAdd, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp (CC0-1.0). The origin check reports TypeInfo::IsObject as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp:145 (MIT); that file was not opened while drafting and nothing was adapted from it. The origin check reports Variable::~Variable as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it. Object::GetVariable follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_d_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:500
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_8_o2.cpp:92 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142777cf0.cpp:193 resembles Variable::GetFloat (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:65 resembles Array::operator delete (operatordelete in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_d_f4.cpp:370
// CodeTasklet, IFuncCallQuery: EXE_RTTI
// Stack, StackFrame, Variable, TypeInfo, RawType, IsArray, IsObject, GetUnmangledRawType, Object, Array, ErrorLogger, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetVariable, ConvertArgument, GetVarForArgument, GetArrayElement, CastVariable, CastAndSetVariable, HandleIAdd, HandleIntegerSubtract, HandleIMultiply, HandleINegate, HandleFNegate, FormatError, PostError, kError: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MakeInt, MakeFloat, GetInt, SetInt, AsObject, AsString, AsArray, NoneVariable, EmptyString, FormatErrorText, Elements, kErrorTextSize, raw, type, refCount, ptr, unk08, unk18, unk68, held, a_page, a_out, a_size, a_format, a_text, a_stack, a_value, a_argument, a_isSelf, a_isState, a_variable, a_array, a_element, a_reader, a_flag1, a_flag2, a_unk, variables, pStack, rkVM, rkErrorLogger, eResumeReason, pTopFrame, uiFrameMemoryPage, ubJumpBitCount, ubLocalVarBitCount, ubMemberVarBitCount, kSelf, kReturnValue, pTop, pParent, sCurrentState: GUESS(low)
// GetFloat, SetFloat, value, a_type, a_rhs, a_index, a_frame, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVariable: GUESS(low); takes an index; CommonLib's function of this name takes a text
// size: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// HandleFAdd, HandleFSubtract, HandleFMultiply, HandleFDivide, g_floatAddTypeError, g_floatSubtractTypeError, g_floatMultiplyTypeError, g_floatDivideByZeroError, g_floatDivideTypeError: GUESS(low)
// g_addTypeError: GUESS(low); the text is not repeated here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:735 resembles CodeTasklet::HandleFAdd (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:1243 resembles CodeTasklet::HandleFSubtract (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_0_f4.cpp:444 resembles CodeTasklet::HandleFMultiply (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_0_f4.cpp:875 resembles CodeTasklet::HandleFDivide (CC0-1.0); nothing was adapted from it
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/MemoryManager.h"
#include "Argument_14a29f0.h"

// Writes a formatted text of limited length.
int FormatErrorText(char* a_out, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The pooled text of length zero.
const BSFixedString& EmptyString();  // callee at 0x17eed0

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        ptr(a_rhs.ptr)
    {
        // Counts are updated atomically across engine threads.
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // counts change atomically across engine threads
        }
    }

    // The last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // counts change atomically across engine threads
            delete held;
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

namespace BSScript
{
    class Array;
    class Object;
    class Stack;
    class StackFrame;

    namespace Internal
    {
        class VirtualMachine;
    }

    // The type of a script value: a number, or the address of a class with the lowest bit set for an array of it.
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
            kObjectArray = 11,
            kBoolArray = 15,
            kArraysEnd = 16
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        bool operator==(const TypeInfo& a_rhs) const { return raw == a_rhs.raw; }
        bool operator!=(const TypeInfo& a_rhs) const { return raw != a_rhs.raw; }

        bool IsArray() const
        {
            return static_cast<std::uint32_t>(type - kObjectArray) <= kBoolArray - kObjectArray || (type >= kArraysEnd && (raw & kObject) != 0);
        }

        RawType GetUnmangledRawType() const
        {
            return type < kArraysEnd ? type : (IsArray() ? kObjectArray : kObject);
        }

        bool IsObject() const { return GetUnmangledRawType() == kObject; }

        union
        {
            RawType type;       // 00
            std::uint64_t raw;  // 00
        };
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    // A script value.
    class Variable
    {
    public:
        Variable() :
            type(TypeInfo::kNone),
            value(0)
        {}
        explicit Variable(const TypeInfo& a_type) :
            type(a_type),
            value(0)
        {}
        ~Variable() { Cleanup(); }

        Variable& operator=(const Variable& a_rhs);  // callee at 0x1491b00
        void Cleanup();                              // callee at 0x1491a00

        const BSFixedString& AsString() const;            // callee at 0x1490600
        const BSTSmartPointer<Object>& AsObject() const;  // callee at 0x1490780
        const BSTSmartPointer<Array>& AsArray() const;    // callee at 0x14909a0

        std::int32_t GetInt() const { return type.GetUnmangledRawType() == TypeInfo::kInt ? static_cast<std::int32_t>(value) : 0; }
        float GetFloat() const { return type.GetUnmangledRawType() == TypeInfo::kFloat ? *reinterpret_cast<const float*>(&value) : 0.0f; }

        void SetInt(std::int32_t a_value)
        {
            if (type.GetUnmangledRawType() == TypeInfo::kInt) {
                value = static_cast<std::uint32_t>(a_value);
            }
        }

        void SetFloat(float a_value)
        {
            if (type.GetUnmangledRawType() == TypeInfo::kFloat) {
                value = *reinterpret_cast<std::uint32_t*>(&a_value);
            }
        }

        static Variable MakeInt(std::int32_t a_value)
        {
            Variable result((TypeInfo(TypeInfo::kInt)));
            result.SetInt(a_value);
            return result;
        }

        static Variable MakeFloat(float a_value)
        {
            Variable result((TypeInfo(TypeInfo::kFloat)));
            result.SetFloat(a_value);
            return result;
        }

        TypeInfo type;        // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // The shared value that stands for "no value".
    const Variable& NoneVariable();  // callee at 0x9f1e30

    // A script array; the elements follow the head.
    class Array
    {
    public:
        ~Array();  // callee at 0x149bce0
        void operator delete(void* a_array) { MemoryManager::Instance().Deallocate(a_array, false); }

        Variable* Elements() { return reinterpret_cast<Variable*>(this + 1); }

        long refCount;               // 00
        std::uint32_t unk04;         // 04
        std::uint64_t unk08;         // 08
        std::uint32_t size;          // 10
        std::uint32_t unk14;         // 14
        std::uint64_t unk18;         // 18
    };
    static_assert(sizeof(Array) == 0x20, "the elements start here");

    // An object of a script class; its variables follow the head.
    class Object
    {
    public:
        Variable& GetVariable(std::uint32_t a_index) { return reinterpret_cast<Variable*>(this + 1)[a_index]; }

        std::uint64_t unk00[2];       // 00
        BSFixedString sCurrentState;  // 10
        std::uint64_t unk18[3];       // 18
    };
    static_assert(sizeof(Object) == 0x30, "the variables start here");

    // One call on a script stack.
    class StackFrame
    {
    public:
        Stack* pParent;          // 00
        std::uint64_t unk08[4];  // 08
        Variable kSelf;          // 28
    };
    static_assert(offsetof(StackFrame, kSelf) == 0x28, "StackFrame::kSelf offset");

    class Stack
    {
    public:
        Variable& GetStackFrameVariable(const StackFrame* a_frame, std::uint32_t a_index, std::uint32_t a_page);  // callee at 0x149e860

        std::uint64_t unk00[12];  // 00
        StackFrame* pTop;         // 60
        std::uint64_t unk68;      // 68
        Variable kReturnValue;    // 70
    };
    static_assert(offsetof(Stack, kReturnValue) == 0x70, "Stack::kReturnValue offset");

    class ErrorLogger
    {
    public:
        enum Severity : std::uint32_t
        {
            kError = 2
        };

        void PostError(const char* a_text, Severity a_severity);  // callee at 0x1499d90
    };

    // The room the functions below give to an error text.
    constexpr std::uint32_t kErrorTextSize = 0x400;

    // Adds the call stack to an error text.
    void FormatError(const Stack* a_stack, const char* a_text, ErrorLogger::Severity a_severity, char* a_out, std::uint32_t a_size);  // callee at 0x149ab10

    class IFuncCallQuery
    {
    public:
        virtual ~IFuncCallQuery();  // 00

        long refCount;  // 08
    };

    namespace Internal
    {
        // Runs the instructions of one script stack.
        class CodeTasklet : public IFuncCallQuery
        {
        public:
            Stack* pStack;                      // 10
            VirtualMachine& rkVM;               // 18
            ErrorLogger& rkErrorLogger;         // 20
            std::uint32_t eResumeReason;        // 28
            StackFrame* pTopFrame;              // 30
            std::uint32_t uiFrameMemoryPage;    // 38
            std::uint8_t ubJumpBitCount;        // 3C
            std::uint8_t ubLocalVarBitCount;    // 3D
            std::uint8_t ubMemberVarBitCount;   // 3E

        private:
            void HandleIAdd(BSBitReader& a_reader);             // compared: 0x14cfd70
            void HandleFAdd(BSBitReader& a_reader);             // compared: 0x14d0030
            void HandleFSubtract(BSBitReader& a_reader);        // compared: 0x14d05d0
            void HandleFMultiply(BSBitReader& a_reader);        // compared: 0x14d0b70
            void HandleFDivide(BSBitReader& a_reader);          // compared: 0x14d1120
            void HandleIntegerSubtract(BSBitReader& a_reader);  // compared: 0x14d0310
            void HandleIMultiply(BSBitReader& a_reader);        // compared: 0x14d08b0
            void HandleINegate(BSBitReader& a_reader);          // compared: 0x14d1820
            void HandleFNegate(BSBitReader& a_reader);          // compared: 0x14d1a10

            bool CastAndSetVariable(const ByteCode::Argument& a_argument, const Variable& a_value);  // compared: 0x14d4cc0
            bool GetVarForArgument(const ByteCode::Argument& a_argument, bool& a_isSelf, bool& a_isState, Variable*& a_variable) const;  // compared: 0x14d58f0

            // Finds the place an operand names, and tells whether that is the own object, which cannot be given a value.
            bool FindTarget(const ByteCode::Argument& a_argument, bool& a_isState, bool& a_found, Variable*& a_variable)
            {
                bool isSelf = false;
                a_isState = false;
                a_found = GetVarForArgument(a_argument, isSelf, a_isState, a_variable);
                return isSelf;
            }
            bool GetArrayElement(const Variable& a_array, std::int32_t a_index, Variable*& a_element) const;  // callee at 0x14d5b60

            bool ConvertArgument(const ByteCode::Argument& a_argument, Variable& a_value) const;  // callee at 0x14d54c0
            Variable CastVariable(const TypeInfo& a_type, const Variable& a_value) const;         // callee at 0x14d4e70

            // guess: the last three parameters choose how the value is stored.
            bool SetVariable(const ByteCode::Argument& a_argument, const Variable& a_value, std::uint32_t a_unk = 0, bool a_flag1 = false, std::uint32_t a_flag2 = 0);  // callee at 0x14d45c0
        };
        static_assert(offsetof(CodeTasklet, ubLocalVarBitCount) == 0x3D, "CodeTasklet::ubLocalVarBitCount offset");
    }
}

extern const char g_addTypeError[];  // 0x1b2be78, the message for operands of another type
extern const char g_floatAddTypeError[];       // 0x1b2bea8, the message for operands that are not floats
extern const char g_floatSubtractTypeError[];  // 0x1b2bf00
extern const char g_floatMultiplyTypeError[];  // 0x1b2bf68
extern const char g_floatDivideByZeroError[];  // 0x1b2bfc8, the message for a divisor close to zero
extern const char g_floatDivideTypeError[];    // 0x1b2bfe0
