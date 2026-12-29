// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; merged units; the public Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_3_f4.cpp:1238
// Adapted bodies: BSScript::Internal::CodeTasklet::HandleStrCat and MakeStringVariable (MakeStringVar there) and the constructor and destructor of ByteCode::Argument, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142760000_f_f4.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_8_o2.cpp:92 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar short helper: powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0) resembles Variable::~Variable (not opened while drafting; nothing was adapted from it)
// CodeTasklet, IFuncCallQuery: EXE_RTTI
// BSScript, Internal, ByteCode, BSFixedString, TypeInfo, RawType, Variable, Stack, ErrorLogger, kError, BSFixedString::data, Variable::value, Variable::Cleanup, BSFixedString::length, Variable::GetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// HandleStrCat, ConvertArgument, SetVariable, FormatError, PostError, Argument::ReadBitStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MakeStringVariable, raw, refCount, pStack, rkErrorLogger, ubLocalVarBitCount, ubMemberVarBitCount, kErrorTextSize, g_concatOverflowError1b2c1b8, g_concatTypeError1b2c198, unk<offset>, a_reader, a_localVarBits, a_memberVarBits, a_argument, a_value, a_unk, a_flag1, a_flag2, a_stack, a_text, a_severity, a_out, a_size, a_string: GUESS(low)
// Argument, cValBuffer, Argument::type, Argument::value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Variable::SetString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoScrapBuffer_117f070.h"

class BSBitReader;

// A pooled string.
class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100
    std::uint32_t length() const;         // callee at 0xeb1380

    const char* data;  // 00
};

namespace BSScript
{
    namespace ByteCode
    {
        // One operand of a script instruction.
        class Argument
        {
        public:
            enum Type : std::int32_t
            {
                kNone = 0,
                kIdentifier = 1,
                kString = 2
            };

            // An operand of no type holds nothing.
            Argument() :
                type(kNone),
                cValBuffer()
            {
                value = 0;
            }

            // Only the two text operands own something.
            ~Argument()
            {
                if (type == kIdentifier || type == kString) {
                    reinterpret_cast<BSFixedString*>(cValBuffer)->~BSFixedString();
                }
            }

            // Takes the next operand out of a packed stream.
            bool ReadBitStream(BSBitReader& a_reader, std::uint8_t a_localVarBits, std::uint8_t a_memberVarBits);  // callee at 0x14a23a0

            Type type;  // 00
            union
            {
                std::int32_t value;   // 04
                char cValBuffer[8];  // 04
            };
        };
        static_assert(sizeof(Argument) == 0xC, "Argument size");
    }

    // The type of a script value.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kString = 2
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        bool operator==(const TypeInfo& a_rhs) const { return raw == a_rhs.raw; }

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

        void Cleanup();                               // callee at 0x1491a00
        const BSFixedString& GetString() const;        // callee at 0x1490600
        void SetString(const BSFixedString& a_string);  // callee at 0x14906d0

        TypeInfo type;        // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    class ErrorLogger
    {
    public:
        enum Severity : std::uint32_t
        {
            kError = 2
        };

        void PostError(const char* a_text, Severity a_severity);  // callee at 0x1499d90
    };

    class Stack;

    // The room given to an error text.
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
            Stack* pStack;                     // 10
            std::uint64_t unk18;               // 18
            ErrorLogger& rkErrorLogger;        // 20
            std::uint8_t unk28[0x3D - 0x28];   // 28
            std::uint8_t ubLocalVarBitCount;   // 3D
            std::uint8_t ubMemberVarBitCount;  // 3E

            void HandleStrCat(BSBitReader& a_reader);  // compared: 0x14d3140

        private:
            bool ConvertArgument(const ByteCode::Argument& a_argument, Variable& a_value) const;  // callee at 0x14d54c0

            bool SetVariable(const ByteCode::Argument& a_argument, const Variable& a_value, std::uint32_t a_unk = 0, bool a_flag1 = false, std::uint32_t a_flag2 = 0);  // callee at 0x14d45c0
        };
        static_assert(offsetof(CodeTasklet, ubLocalVarBitCount) == 0x3D, "CodeTasklet::ubLocalVarBitCount offset");
    }
}

extern const char g_concatOverflowError1b2c1b8[];  // data at 0x1b2c1b8
extern const char g_concatTypeError1b2c198[];      // data at 0x1b2c198
