// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; FO4 PDB names and layout, community declarations and sibling names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FaceMorphs_428120, FaceMorphOptions_428120, TriLists_428120, FirstList_428120, SecondList_428120, BaseData_428120, Name, ReadTriFile15a52e0, lists, morphs, forHair, unkNN, a_file, a_options, a_lists, a_first, a_size: GUESS(low)
// MorphData_428120, MorphDataHead_428120, MorphDataHair_428120: GUESS(low) STANDIN; the morph data classes of skyrim_shared/facegen/BSFaceGenMorphDataHair_4387f0.h over the shared NiRefObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "BaseData_4279d0.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

// The first list of a face morph file.
class FirstList_428120 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    FirstList_428120() {}
    ~FirstList_428120();  // callee at 0x42a6c0
};

// The second list of a face morph file.
class SecondList_428120 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    SecondList_428120() {}
    ~SecondList_428120();  // callee at 0x42a700
};

// The lists read from a face morph file.
struct TriLists_428120
{
    ~TriLists_428120();  // callee at 0x42b2e0

    FirstList_428120  unk00;  // 00
    SecondList_428120 unk18;  // 18
    BSTArray<void*>   unk30;  // 30
};
static_assert(sizeof(TriLists_428120) == 0x48, "TriLists_428120 size");

// What to read of a morph file, and for which part.
struct FaceMorphOptions_428120
{
    std::uint32_t unk00;    // 00
    bool          forHair;  // 04
    bool          unk05;    // 05
};

// Fills the lists from an opened file.
void ReadTriFile15a52e0(BSResourceFaceGenBinaryFile& a_file, TriLists_428120& a_lists, std::uint32_t a_first);  // callee at 0x15a52e0

// Morph data made from the lists.
class MorphData_428120 : public NiRefObject
{
public:
    // Takes the memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const TriLists_428120* unk10;  // 10
};

class MorphDataHair_428120 : public MorphData_428120
{
public:
    MorphDataHair_428120(const TriLists_428120& a_lists);  // callee at 0x4387f0

    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(MorphDataHair_428120) == 0x20, "MorphDataHair_428120 size");

class MorphDataHead_428120 : public MorphData_428120
{
public:
    MorphDataHead_428120(const TriLists_428120& a_lists);  // callee at 0x437ed0

    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(sizeof(MorphDataHead_428120) == 0x68, "MorphDataHead_428120 size");

// The file name part of face data. BaseData_4279d0.h declares the constructor of its class out of line; this one has it in place.
class BaseData_428120 : public BSIntrusiveRefCounted
{
public:
    BaseData_428120(BSResourceFaceGenBinaryFile& a_file) : Name(a_file.getFileName().c_str()) {}
    ~BaseData_428120();  // callee at 0x427a10

    BSFixedString Name;  // 08
};

// The morphs of one face model file.
class FaceMorphs_428120 : public BaseData_428120
{
public:
    // The second argument is not used.
    FaceMorphs_428120(BSResourceFaceGenBinaryFile& a_file, const void*, const FaceMorphOptions_428120& a_options);  // compared: 0x428120

    TriLists_428120             lists;   // 10
    NiPointer<MorphData_428120> morphs;  // 58
};
static_assert(offsetof(FaceMorphs_428120, morphs) == 0x58, "FaceMorphs_428120::morphs offset");
