// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sharedaa2770, Sharedaa2770::Release, Sharedaa2770HolderReset, Sharedaa2770HolderReset::ptr: GUESS(low) STANDIN
// BSWin32TaskletData, CellMopp::HeightFieldWeldingTasklet: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// HeightFieldWeldingTasklet::unk08, HeightFieldWeldingTasklet::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder releases.
class Sharedaa2770
{
public:
    void Release();  // callee at 0xaa2770
};

// Releases its object on destruction and clears the pointer.
class Sharedaa2770HolderReset
{
public:
    ~Sharedaa2770HolderReset()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    Sharedaa2770* ptr;  // 00
};

class BSWin32TaskletData
{
public:
    virtual ~BSWin32TaskletData();  // callee at 0xec3e00
};

class CellMopp
{
public:
    class HeightFieldWeldingTasklet : public BSWin32TaskletData
    {
    public:
        HeightFieldWeldingTasklet();
        virtual ~HeightFieldWeldingTasklet() = default;

        std::uint8_t unk08[0x20];  // 08
        Sharedaa2770HolderReset unk28;  // 28
    };
    static_assert(sizeof(HeightFieldWeldingTasklet) == 0x30, "the size the deleting destructor frees");
};
