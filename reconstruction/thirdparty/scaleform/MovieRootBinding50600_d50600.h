// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, GFxMovieRoot::memoryContext, MemoryContextImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// MovieRootBinding50600, MovieRootBinding50600::Bind, MovieSource50600, MovieRootPart18, MemoryContextImpl::Refreshdfe870, MemoryContextImpl::Refreshdfe5b0, MovieRootPart18::Updated256f0, MovieSource50600::GetDescriptor, MovieSource50600::SetFlags, Slot01 to Slot13, movieRoot, descriptor, sourceData, source, unk00, unk10, unk18, unk20, force: GUESS(low); the owner of the compared function is not known
// unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryContextImpl
{
public:
    void Refreshdfe870(bool force);
    void Refreshdfe5b0(bool force);
};

class MovieRootPart18
{
public:
    void Updated256f0();
};

class GFxMovieRoot
{
public:
    std::uint8_t       unk00[0x18];
    // 18
    MovieRootPart18*   unk18;
    std::uint64_t      unk20;
    // 28
    MemoryContextImpl* memoryContext;
};
static_assert(offsetof(GFxMovieRoot, memoryContext) == 0x28, "the memory context sits at 0x28");

class MovieSource50600
{
public:
    virtual ~MovieSource50600();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    // slot 0x06
    virtual void SetFlags(std::uint32_t modeBits);
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    // slot 0x14
    virtual void* GetDescriptor();

    std::uint8_t unk08[0x58];
    // 60
    void*        sourceData;
};
static_assert(offsetof(MovieSource50600, sourceData) == 0x60, "the source data sits at 0x60");

// Binds a movie source to the root it serves.
class MovieRootBinding50600
{
public:
    void Bind(MovieSource50600* source);  // compared: 0xd50600

    void*         unk00;
    // 08
    GFxMovieRoot* movieRoot;
    std::uint64_t unk10;
    // 18
    void*         descriptor;
    // 20
    void*         sourceData;
};
static_assert(offsetof(MovieRootBinding50600, descriptor) == 0x18, "the descriptor sits at 0x18");
