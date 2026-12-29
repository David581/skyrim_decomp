// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:1427
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeProcedure: EXE_RTTI
// BGSProcedureTreeProcedure::Load, BGSProcedureBase::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureTreeProcedure::procedure, BGSProcedureBase, TESCondition, TESFile, BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, BSTArrayBase::size, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapArray_48a500, TESFile::NextChunk_1cdc60, TESFile::GetChunkType_1cdc10, TESFile::GetChunkData_1cdf30, TESFile::unk000, TESFile::chunkSize, BSTArrayBase::unk04, BSScrapArrayAllocator::unk14, BGSProcedureBase::Slot00 to BGSProcedureBase::Slot03, BGSProcedureTreeProcedure::Slot00, kProcedureNameChunk, a_name, a_functor, a_count, a_itemSize, a_elementSize, a_allocator, a_data: GUESS(low)
// CreateProcedure_472700, TESCondition::Load: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BGSProcedureTreeProcedure::conditions, a_file, BSScrapArrayAllocator::allocator, BSTArrayAllocatorFunctor::allocator: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: GUESS(low); the names merged units use for the callees 0xce09f0 and 0xce11f0
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    std::uint32_t GetChunkType_1cdc10();              // callee at 0x1cdc10, declared only
    void          NextChunk_1cdc60();                 // callee at 0x1cdc60, declared only
    void          GetChunkData_1cdf30(void* a_data);  // callee at 0x1cdf30, declared only

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "TESFile::chunkSize offset");

class BSTArrayBase
{
public:
    // Gets the memory of an array whose allocator the count does not know.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) = 0;  // 01
        virtual ~IAllocatorFunctor() {}  // 02
    };

    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::int32_t InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0, declared only

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) override;  // 01

    Allocator* allocator;  // 08
};

// An array for the length of a call, in the thread's scrap memory.
template <class T>
class ScrapArray_48a500 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit ScrapArray_48a500(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    ~ScrapArray_48a500()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    T* begin() { return static_cast<T*>(data); }
};
static_assert(sizeof(ScrapArray_48a500<char>) == 0x20, "ScrapArray_48a500 size");

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_data);  // callee at 0xeb0f90, declared only
    ~BSFixedString();                            // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESCondition
{
public:
    void Load(TESFile* a_file);  // callee at 0x4a6980, declared only

    void* head;  // 00
};

class BGSProcedureBase
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Load(TESFile* a_file);  // 04
};

// Makes a procedure of the type that has the name, or returns null when there is none.
BGSProcedureBase* CreateProcedure_472700(const BSFixedString& a_name);  // callee at 0x472700, declared only

class BGSProcedureTreeProcedure
{
public:
    virtual void Slot00();  // 00

    void Load(TESFile* a_file);  // compared: 0x48a500

    TESCondition      conditions;  // 08
    BGSProcedureBase* procedure;   // 10
};
static_assert(offsetof(BGSProcedureTreeProcedure, procedure) == 0x10, "BGSProcedureTreeProcedure::procedure offset");
