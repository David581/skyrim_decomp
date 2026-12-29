// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_7_f4.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bb0000_4_f4_mbstarray.cpp:64 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:43
// The origin check reports BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:65 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSCollisionLayer::InitItemImpl, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_7_f4.cpp (CC0-1.0). BSTArray::data, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp (CC0-1.0).
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; the functor's type information spells all of them
// QBuffer, QAllocSize, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); through the merged bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pBuffer, iAllocSize, iSize, pAllocator, kNoRoom, index, item, CopyRange, a_target, a_source, a_count, Clear: GUESS(low)
// BSScrapArray, BSScrapArrayAllocator: EXE_RTTI
// BGSCollisionLayer, TESForm, collidesWith, collisionIdx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCollisionLayer::InitItemImpl, TESForm::GetFile, TESForm::AddCompileIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// InitialReserve, AddCompileIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Add, Append, last, FormView, GetFile1e5ae0, AddCompileIndex1e6d00, LookupByID1e5860, SetInitialized1e60b0, LayerMap, SetAt, a_index, a_layer, Insert31ab10, g_layers207bf08, TESFile, IsInitialized, kInitializedBit, kLayerType, unk020, unk034, loadedLayers, formID, form, replaced, i, count, source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/forms/TESForm.h"

// The element count of an engine array and the steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void          InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : pAllocator(nullptr), pBuffer(nullptr), iAllocSize(0) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();  // callee at 0xce11f0

    // The elements.
    void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pAllocator;  // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// Copies elements by assignment.
template <class T>
inline void CopyRange(T* a_target, const T* a_source, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_target[i] = a_source[i];
    }
}

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    BSTArray() {}

    // Copies the elements of another array.
    template <class OtherAllocator>
    explicit BSTArray(const BSTArray<T, OtherAllocator>& a_other)
    {
        InitialReserve(BSTArrayAllocatorFunctor<Allocator>(this), a_other.Size(), sizeof(T));
        const std::uint32_t count = a_other.Size();
        if (count != 0) {
            const T* last = a_other.data() + count;
            for (const T* item = a_other.data(); item != last; ++item) {
                Add(*item);
            }
        }
    }

    ~BSTArray() { Clear(); }

    std::uint32_t Size() const { return iSize; }

    T* data() const { return static_cast<T*>(Allocator::QBuffer()); }
    T& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // Appends an element to an array that is known to have room or to grow.
    void Append(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::QAllocSize(), sizeof(T));
        data()[index] = a_value;
    }

    // Gives the elements back.
    void Clear()
    {
        if (Allocator::QBuffer()) {
            Allocator::Deallocate();
            iSize = 0;
        }
    }

    // Appends an element; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::QAllocSize(), sizeof(T));
        if (index != kNoRoom) {
            T* const item = static_cast<T*>(Allocator::QBuffer()) + index;
            CopyRange(item, &a_value, 1);
        }
        return index;
    }

    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    explicit BSScrapArray(const BSTArray<T>& a_other) : BSTArray<T, BSScrapArrayAllocator>(a_other) {}
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class TESFile;

// The form; the callees that are not virtual are declared here.
class FormView : public TESForm
{
public:
    enum : std::uint32_t
    {
        kInitializedBit = 3
    };

    static FormView* LookupByID1e5860(std::uint32_t a_formID);
    static void      AddCompileIndex1e6d00(std::uint32_t& a_formID, TESFile* a_file);

    TESFile* GetFile1e5ae0(std::int32_t a_index) const;
    void     SetInitialized1e60b0(bool a_initialized);

    bool IsInitialized() const { return ((formFlags >> kInitializedBit) & 1) != 0; }
};

class BGSCollisionLayer;

// guess: finds the collision layers by their index.
class LayerMap
{
public:
    // Files a layer under its index.
    void SetAt(std::uint32_t a_index, BGSCollisionLayer* a_layer)
    {
        bool replaced;
        Insert31ab10(a_index, a_layer, &replaced);
    }

    bool Insert31ab10(const std::uint32_t& a_index, BGSCollisionLayer* const& a_layer, bool* a_replaced);
};

class BGSCollisionLayer : public FormView
{
public:
    void InitItemImpl() override;  // 13

    static constexpr FormType kLayerType = static_cast<FormType>(0x84);

    std::uint8_t                 unk020[0x10];  // 020
    std::uint32_t                collisionIdx;  // 030
    std::uint8_t                 unk034[0x14];  // 034
    BSTArray<BGSCollisionLayer*> collidesWith;  // 048
};
static_assert(offsetof(BGSCollisionLayer, collisionIdx) == 0x30, "collisionIdx offset");
static_assert(offsetof(BGSCollisionLayer, collidesWith) == 0x48, "collidesWith offset");

extern LayerMap g_layers207bf08;
