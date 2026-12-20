// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part10d6a0, Part10d6a0::unk00, Partce7b10, Partce7b10::unk00, Part125ad10, Part125ad10::unk00: GUESS(low) STANDIN
// Download::unk08, Download::unk10, Download::unk18, Download::unk20, Download::unk40, Download::unk48, Download::unk58, Download::unk60, Download::unk70, Download::unk78: GUESS(low); offsets from the image, purposes unknown
// BSPlatform::BSBNETFile::Download: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Download: EXE_RTTI; the RTTI name is download, capitalised as the file name must be
// Download::Function1292e50: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part10d6a0
{
public:
    ~Part10d6a0();  // callee at 0x10d6a0

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Partce7b10
{
public:
    ~Partce7b10();  // callee at 0xce7b10

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part125ad10
{
public:
    ~Part125ad10();  // callee at 0x125ad10

    std::uint64_t unk00;  // 00
};

namespace BSPlatform
{
    namespace BSBNETFile
    {
        class Download
        {
        public:
            virtual ~Download();
            void Function1292e50();  // callee at 0x1292e50

            Part10d6a0 unk08;  // 08
            std::uint8_t unk10[0x8];  // 10
            Part125ad10 unk18;  // 18
            std::uint8_t unk20[0x20];  // 20
            Partce7b10 unk40;  // 40
            std::uint8_t unk48[0x10];  // 48
            Part10d6a0 unk58;  // 58
            std::uint8_t unk60[0x10];  // 60
            Part10d6a0 unk70;  // 70
            std::uint8_t unk78[0x8];  // 78
        };
        static_assert(sizeof(Download) == 0x80, "the size the deleting destructor frees");
    }
}
