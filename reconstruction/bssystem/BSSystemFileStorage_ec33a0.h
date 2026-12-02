// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSSystemFileStorage, Functionec33a0, BSSystemFileec0710, DoGetSize, flags, handle, file, isOpen, unk00, unk04, unk08, unk10, unk18, unk30, unk31, a_outSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSystemFileec0710
{
public:
    std::uint32_t flags;  // 0x00
    std::uint32_t unk04;  // 0x04
    void* handle;         // 0x08

    std::uint32_t DoGetSize(std::uint64_t* a_outSize);
};
static_assert(offsetof(BSSystemFileec0710, flags) == 0x00, "flags offset");
static_assert(offsetof(BSSystemFileec0710, handle) == 0x08, "handle offset");
static_assert(sizeof(BSSystemFileec0710) == 0x10, "BSSystemFileec0710 size");

class BSSystemFileStorage
{
public:
    std::uint64_t unk00;     // 0x00
    std::uint64_t unk08;     // 0x08
    std::uint64_t unk10;     // 0x10
    std::uint64_t unk18;     // 0x18
    BSSystemFileec0710 file; // 0x20
    std::uint8_t unk30;      // 0x30
    std::uint8_t unk31;      // 0x31
    bool isOpen;             // 0x32

    std::uint32_t Functionec33a0(std::uint64_t* a_outSize);
};
static_assert(offsetof(BSSystemFileStorage, file) == 0x20, "file offset");
static_assert(offsetof(BSSystemFileStorage, isOpen) == 0x32, "isOpen offset");
