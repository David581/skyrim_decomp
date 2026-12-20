// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownedff9de0, Ownedff9de0::unk00: GUESS(low) STANDIN
// BSScript::ErrorLogger, SkyrimScript::Logger: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Logger::unk98, Logger::unkA0, Logger::unkA8, ErrorLogger::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

// An object its holder deletes; only the size is known.
class Ownedff9de0
{
public:
    ~Ownedff9de0();  // callee at 0xff9de0

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(Ownedff9de0) == 0x58, "the size the holder frees");

namespace BSScript
{
    class ErrorLogger
    {
    public:
        virtual ~ErrorLogger();  // callee at 0x1499d60

        std::uint8_t unk08[0x90];  // 08
    };
}

namespace SkyrimScript
{
    class Logger : public BSScript::ErrorLogger
    {
    public:
        virtual ~Logger();

        BSFixedString unk98;  // 98
        BSFixedString unkA0;  // A0
        Ownedff9de0* unkA8;  // A8
    };
    static_assert(sizeof(Logger) == 0xb0, "the size its deleting destructor passes to the delete");
}
