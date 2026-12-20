// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part1491a00, Part1491a00::Clear, Part1491a00::unk00: GUESS(low) STANDIN
// BSScript::IFunctionArguments, BSScript::Internal::OneVariableArgument: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// OneVariableArgument::unk08, OneVariableArgument::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member that clears itself on destruction; only its first word is declared.
class Part1491a00
{
public:
    ~Part1491a00() { Clear(); }
    void Clear();  // callee at 0x1491a00

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();  // callee at 0x1496cd0
    };
}

namespace BSScript
{
    namespace Internal
    {
        class OneVariableArgument : public BSScript::IFunctionArguments
        {
        public:
            OneVariableArgument();
            virtual ~OneVariableArgument() = default;

            Part1491a00 unk08;  // 08
            std::uint8_t unk10[0x8];  // 10
        };
        static_assert(sizeof(OneVariableArgument) == 0x18, "the size the deleting destructor frees");
    }
}
