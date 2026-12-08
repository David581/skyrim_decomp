// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSwitchNode, NiNode, NiTArray<unsigned int,NiTMallocInterface<unsigned int> >: EXE_RTTI
// NiSwitchNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTMallocInterface, FreeBlock, pBase, maxSize, count, growBy, unk128, indexList: GUESS(low); stand-in templates, only the release path is modelled
// NiTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk1A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class NiTMallocInterface
{
public:
    static void FreeBlock(T* block);
};

template <class T, class Allocator>
class NiTArray
{
public:
    NiTArray() : pBase(nullptr), maxSize(0), count(0), growBy(0) {}
    virtual ~NiTArray()
    {
        Allocator::FreeBlock(pBase);
    }

    T* pBase;
    std::uint16_t maxSize;
    std::uint16_t count;
    std::uint16_t growBy;
    std::uint16_t unk1A;
};
static_assert(sizeof(NiTArray<std::uint32_t, NiTMallocInterface<std::uint32_t> >) == 0x18, "array size");

class NiNode
{
public:
    NiNode();
    virtual ~NiNode();

    std::uint8_t unk08[0x128 - 0x08];
    std::uint8_t unk128[0x10];
};
static_assert(sizeof(NiNode) == 0x138, "NiNode stand-in size");

class NiSwitchNode : public NiNode
{
public:
    NiSwitchNode();

    NiTArray<std::uint32_t, NiTMallocInterface<std::uint32_t> > indexList;
};
static_assert(0x150 == sizeof(NiSwitchNode), "switch node object size");
