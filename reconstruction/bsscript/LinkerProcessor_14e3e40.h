// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part3ba870, Part3ba870::unk00: GUESS(low) STANDIN
// BSScript::IObjectProcessor, BSScript::LinkerProcessor: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// LinkerProcessor::unk08, LinkerProcessor::unk28, LinkerProcessor::unk30, LinkerProcessor::unk48, LinkerProcessor::unk50, LinkerProcessor::unk68, LinkerProcessor::unk70: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part3ba870
{
public:
    ~Part3ba870();  // callee at 0x3ba870

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    class IObjectProcessor
    {
    public:
        virtual ~IObjectProcessor() {}
    };
}

namespace BSScript
{
    class LinkerProcessor : public BSScript::IObjectProcessor
    {
    public:
        LinkerProcessor();
        virtual ~LinkerProcessor() = default;

        std::uint8_t unk08[0x20];  // 08
        Part3ba870 unk28;  // 28
        std::uint8_t unk30[0x18];  // 30
        Part3ba870 unk48;  // 48
        std::uint8_t unk50[0x18];  // 50
        Part3ba870 unk68;  // 68
        std::uint8_t unk70[0x20];  // 70
    };
    static_assert(sizeof(LinkerProcessor) == 0x90, "the size the deleting destructor frees");
}
