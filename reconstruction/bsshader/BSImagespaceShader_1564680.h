// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_8_f4.cpp:79
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404efb60.cpp:57 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports BSTArray::Add as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404efb60.cpp:57 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// BSImagespaceShader: EXE_RTTI
// BSImagespaceShader::BSImagespaceShader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24); ImageSpaceEffect::ctor
// IAllocatorFunctor, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size, unk128, unk198: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddUninitialized, Add, AllocatorFunctor, allocator, unk00, unk04, unk08, unk0C, unk134, kGeometryOffsetName, kDefaultShaderText, a_fxpFilename, a_allocator, a_capacity, a_itemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
// unk120, unk130, unk138, unk150, unk168, unk180, unk1A0: GUESS(low); placeholders at the offsets of the CommonLibSSE-NG ones, but of other types
// a_value: GUESS(low); a parameter of Add, which CommonLibSSE-NG does not have
// active, effects, effectParams, effectTextures, effectInputs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of ImageSpaceEffect
// freeIdx, PrimitiveArray, growBy, unk0A, unk0C, unk89, unk8A, unk8C: GUESS(low); PrimitiveArray is an NiTPrimitiveArray there
// ImageSpaceEffect::unk09, ImageSpaceEffect::unk70, ImageSpaceEffect::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Returns the index of one new element, or -1.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

class AllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit AllocatorFunctor(BSTArrayHeapAllocator* a_allocator) :
        allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~AllocatorFunctor() override {}

    BSTArrayHeapAllocator* allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor(this), capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* items = static_cast<T*>(data);
            items[index] = a_value;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array of plain values.
template <class T>
class PrimitiveArray
{
public:
    virtual ~PrimitiveArray();

    T*            data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t freeIdx;   // 12
    std::uint16_t size;      // 14
    std::uint16_t growBy;    // 16
};
static_assert(sizeof(PrimitiveArray<void*>) == 0x18, "PrimitiveArray size");

class ImageSpaceEffect
{
public:
    ImageSpaceEffect();  // callee at 0x1553950
    virtual ~ImageSpaceEffect();

    bool                         active;          // 08
    std::uint8_t                 unk09;           // 09
    std::uint16_t                unk0A;           // 0A
    std::uint32_t                unk0C;           // 0C
    PrimitiveArray<void*>        effects;         // 10
    PrimitiveArray<void*>        effectParams;    // 28
    PrimitiveArray<void*>        effectTextures;  // 40
    PrimitiveArray<void*>        effectInputs;    // 58
    PrimitiveArray<std::int32_t> unk70;           // 70
    bool                         unk88;           // 88
    std::uint8_t                 unk89;           // 89
    std::uint16_t                unk8A;           // 8A
    std::uint32_t                unk8C;           // 8C
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    explicit BSImagespaceShader(const char* a_fxpFilename);  // compared: 0x1564680
    ~BSImagespaceShader() override;
    bool SetupTechnique(std::uint32_t a_technique) override;
    void RestoreTechnique(std::uint32_t a_technique) override;
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;
    void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) override;

    const char*           unk120;  // 120
    std::uint64_t         unk128;  // 128
    std::uint32_t         unk130;  // 130
    bool                  unk134;  // 134
    BSTArray<const char*> unk138;  // 138
    BSTArray<const char*> unk150;  // 150
    BSTArray<const char*> unk168;  // 168
    BSTArray<const char*> unk180;  // 180
    std::uint64_t         unk198;  // 198
    std::uint16_t         unk1A0;  // 1A0
};
static_assert(offsetof(BSImagespaceShader, unk120) == 0x120, "BSImagespaceShader::unk120 offset");
static_assert(offsetof(BSImagespaceShader, unk138) == 0x138, "BSImagespaceShader::unk138 offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");

extern const char kGeometryOffsetName[];
extern const char kDefaultShaderText[];
