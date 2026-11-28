// Source exposure: mixed (community headers, sibling declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, BSSpinLock, LIGHT_CREATE_PARAMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// frustumCull, shadowmapIndex, dynamic, portalStrict, affectLand, affectWater, lodFade, shadowLight, sceneGraphIndex, shadowBiasScale: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowFrustumLight and BSShadowParabolicLight constructors, the memory helper, g_niDirectionalLightRTTI, g_niPointLightRTTI: GUESS(low); shapes measured from the listing
// view structs, padding: GUESS(low); shapes measured from the listing
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// NiPoint3, NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; bodies listed below
// MemoryContextScope: GUESS(low); the scope destructor body is listed below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 operator=, a member-wise copy)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (scope destructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (scope destructor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList GetNext)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer destructor)
// ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activeLights, shadowCasterLights, sceneGraphIndex, disableLightUpdate, wireframe, opaqueWireframe: CRASHLOGGER_PDB(59818@2026.10.24)
// queue arrays, padding: GUESS(low); shapes measured from the listing
// Code origin: original reconstruction from the pinned image listing; the sibling container shapes (BSTArray, NiPointer) are named in the units that include this
// Adapted bodies: BSShaderAccumulator::operator new (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866, CC0-1.0), NiPointer::NiPointer (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:17866 (BSShaderAccumulator operatornew: the class allocation forwarded to the engine allocator)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2585 (NiPointer constructor)
// BSCompoundFrustum, BSMultiBoundRoom, BSPortal: CRASHLOGGER_PDB(59818@2026.10.24); the members read here and the methods are guesses
// Shared by the shadow units: the light, array and scope classes below sit ahead of ShadowSceneNode
// ShadowSceneNode_R5D: GUESS(low); the unit name only; the shadow declarations of the fifth round, batch D, a header of its own so the units merged against the earlier headers keep their closure
#pragma once

class ShadowSceneNode_R5D
{
};

#include <cstdint>
#include <intrin.h>
#include <new>
#include "declarations/NiNode.h"
#include "declarations/NiRefObject.h"

class BSLight;
class BSPortalGraph;
class BSLensFlareRenderData;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class BSOcclusionShape;
class NiFrustumPlanes;
struct BSPortal;
class BSGeometryListCullingProcess;
class ShadowSceneNode;
struct NiRTTIView;

// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArrayIterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// pBuffer, iAllocSize, iSize: GUESS(low)
// ArrayRemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the engine's BSTArray::RemoveElements, taking the address of the size field
void ArrayRemoveElements(std::uint32_t* a_size, void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_itemSize);

class BSTArrayBase
{
public:
    BSTArrayBase();
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t, std::uint32_t) const = 0;
        virtual bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    ~BSTArrayBase();
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    void RemoveElements(void* a_data, std::uint32_t a_dst, std::uint32_t a_src, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t iSize;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer();
    std::uint32_t QAllocSize() const;

    void* pBuffer;
    std::uint32_t iAllocSize;
};

inline void* BSTArrayHeapAllocator::QBuffer() { return pBuffer; }
inline std::uint32_t BSTArrayHeapAllocator::QAllocSize() const { return iAllocSize; }

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    virtual ~BSTArrayAllocatorFunctor() {}
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const { return pAllocator->Allocate(a_count, a_itemSize); }
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    virtual void Deallocate() const { pAllocator->Deallocate(); }

    A* pAllocator;
};

template <class T>
class BSTArrayIterator
{
public:
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}
    BSTArrayIterator(const BSTArrayIterator& a_other) : pCurrent(a_other.pCurrent) {}
    ~BSTArrayIterator() {}
    T& operator*() const { return *pCurrent; }
    BSTArrayIterator& operator++() { ++pCurrent; return *this; }
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() = default;
    explicit BSTArray(std::uint32_t a_capacity) noexcept;
    ~BSTArray() { Clear(true); }
    BSTArrayIterator<T> begin()
    {
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()));
    }
    BSTArrayIterator<T> end()
    {
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    std::uint32_t QAllocSize() const { return A::QAllocSize(); }
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), QAllocSize(), sizeof(T));
    }
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_item);
        }
        return index;
    }
    void Remove(std::uint32_t aiPos, std::uint32_t aiCount);
    void EraseItem(T a_item);
    // PopFront: GUESS(low); a first-in first-out queue read; the rest shifts down
    T PopFront();
    // RemoveItems: GUESS(low); the engine's ordered removal of a run of items, kept out of line
    void RemoveItems(std::uint32_t aiPos, std::uint32_t aiCount);
    BSTArrayIterator<T> EraseOrdered(BSTArrayIterator<T> a_pos)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_pos.pCurrent - &(*this)[0]);
        RemoveItems(index, 1);
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(&(*this)[index]);
    }
    BSTArrayIterator<T> erase(BSTArrayIterator<T> a_pos)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_pos.pCurrent - &(*this)[0]);
        Remove(index, 1);
        if (!this->iSize) return BSTArrayIterator<T>(0);
        return BSTArrayIterator<T>(&(*this)[index]);
    }
    void Clear(bool abFree)
    {
        if (A::QBuffer()) {
            std::uint32_t count = this->iSize;
            T* pItem = static_cast<T*>(A::QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
            if (abFree) {
                A::Deallocate();
            }
            this->iSize = 0;
        }
    }
    // Resize: GUESS(low); grows the buffer when it is too small, then clears every item; meant for arrays of plain pointers
    void Resize(std::uint32_t aiSize)
    {
        if (aiSize != 0 && aiSize != this->iSize && aiSize > QAllocSize()) {
            bool grown;
            if (!QAllocSize()) {
                grown = A::Allocate(aiSize, sizeof(T));
            } else {
                grown = A::Reallocate(aiSize, this->iSize, 0, 0, sizeof(T));
            }
            if (!grown) {
                return;
            }
        }
        this->iSize = aiSize;
        for (std::uint32_t i = 0; i < aiSize; ++i) {
            (*this)[i] = T();
        }
    }
    bool SetSize(std::uint32_t aiSize);
    void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount);
    void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount);
    template <class U>
    void Add(U a_arg)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
    }
};

// Remove: the engine's unordered removal; the tail items fill the gap
template <class T, class A>
inline void BSTArray<T, A>::Remove(std::uint32_t aiPos, std::uint32_t aiCount)
{
    std::uint32_t tail = this->iSize - aiPos - aiCount;
    std::uint32_t moveCount = (tail < aiCount) ? tail : aiCount;
    T* pItem = static_cast<T*>(A::QBuffer()) + aiPos;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        pItem->~T();
        ++pItem;
    }
    ArrayRemoveElements(&this->iSize, A::QBuffer(), aiPos, this->iSize - moveCount, moveCount, sizeof(T));
    this->iSize -= aiCount;
}

// EraseItem: GUESS(low); finds the first equal item and removes it in order; a single remaining item is dropped by clearing the count
template <class T, class A>
inline void BSTArray<T, A>::EraseItem(T a_item)
{
    std::uint32_t count = this->iSize;
    std::uint32_t found = 0xffffffff;
    for (std::uint32_t i = 0; i < count && found == 0xffffffff; ++i) {
        if ((*this)[i] == a_item) {
            found = i;
        }
    }
    if (found != 0xffffffff) {
        if (count == 1) {
            if (A::QBuffer()) {
                this->iSize = 0;
            }
        } else {
            ArrayRemoveElements(&this->iSize, A::QBuffer(), found, found + 1, count - found - 1, sizeof(T));
            --this->iSize;
        }
    }
}

template <class T, class A>
inline T BSTArray<T, A>::PopFront()
{
    T item = (*this)[0];
    if (this->iSize == 1) {
        this->iSize = 0;
    } else {
        BSTArrayBase::RemoveElements(A::QBuffer(), 0, 1, this->iSize - 1, sizeof(T));
        --this->iSize;
    }
    return item;
}

template <class T, class A>
inline void BSTArray<T, A>::ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        new (pItem) T();
        ++pItem;
    }
}

template <class T, class A>
inline void BSTArray<T, A>::DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (std::uint32_t i = 0; i < aiCount; ++i) {
        pItem->~T();
        ++pItem;
    }
}

template <class T, class A>
inline bool BSTArray<T, A>::SetSize(std::uint32_t aiSize)
{
    bool bResult = true;
    if (aiSize == 0) {
        T* pItem = static_cast<T*>(A::QBuffer());
        if (pItem) {
            std::uint32_t count = this->iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                pItem->~T();
                ++pItem;
            }
        }
    } else if (aiSize == this->iSize) {
        bResult = true;
    } else if (aiSize > QAllocSize()) {
        if (!QAllocSize()) {
            bResult = A::Allocate(aiSize, sizeof(T));
        } else {
            bResult = A::Reallocate(aiSize, this->iSize, 0, 0, sizeof(T));
        }
        if (bResult) {
            ConstructDefaultItems(this->iSize, aiSize - this->iSize);
        }
    } else if (aiSize < this->iSize) {
        DestructItems(aiSize, this->iSize - aiSize);
    } else {
        ConstructDefaultItems(this->iSize, aiSize - this->iSize);
    }
    if (bResult) {
        this->iSize = aiSize;
    }
    return bResult;
}

// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class BSSpinLock
{
public:
    BSSpinLock() : owningThread(0), lockCount(0) {}
    void Lock();
    void Unlock();

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the constructor is out of line, the destructor releases inline
class BSAutoLock
{
public:
    explicit BSAutoLock(BSSpinLock* a_lock) noexcept;
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

// BSAutoLockInline: GUESS(low); the scoped guard whose constructor takes the lock inline, next to the out-of-line BSAutoLock
class BSAutoLockInline
{
public:
    explicit BSAutoLockInline(BSSpinLock* a_lock) : lock(a_lock) { lock->Lock(); }
    ~BSAutoLockInline() { lock->Unlock(); }

    BSSpinLock* lock;
};

// g_memoryContext, MemoryContextScope: GUESS(low); a per-thread allocation category saved, set and restored
extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_value) : saved(g_memoryContext) { g_memoryContext = a_value; }
    ~MemoryContextScope() { g_memoryContext = saved; }

private:
    std::uint32_t saved;
};

// BSScrapArrayAllocator: CRASHLOGGER_PDB(59818@2026.10.24); the scrap-heap allocator an array keeps its buffer in (heap, buffer, capacity)
class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : heap(nullptr), buffer(nullptr), capacity(0) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    void* QBuffer() { return buffer; }
    std::uint32_t QAllocSize() const { return capacity; }

    ScrapHeap* heap;  // 00
    void* buffer;  // 08
    std::uint32_t capacity;  // 10
};

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pObject: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Acquire, Release, copy shape: GUESS(low); two stores of the pointer in the copy constructor
// NiRefCounted: GUESS(low); the reference count at 08 with the engine's increment and release-on-zero
// NiRefHeader: GUESS(low); the first sixteen bytes of a counted object, the count sits at 08
struct NiRefHeader
{
    void* vtable;  // 00
    long refCount;  // 08
    std::uint32_t pad0C;  // 0C
};
static_assert(sizeof(NiRefHeader) == sizeof(NiRefObject), "NiRefHeader mirrors NiRefObject");

class NiRefCounted : public NiRefObject
{
public:
    // atomic count: every holder of the pointer shares this reference count
    void IncRefCount() { _InterlockedIncrement(&Header()->refCount); }
    std::uint32_t GetRefCount() { return static_cast<std::uint32_t>(Header()->refCount); }
    void DecRefCount()
    {
        // atomic count: the last holder to release deletes the object
        long count = _InterlockedDecrement(&Header()->refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    NiRefHeader* Header() { return reinterpret_cast<NiRefHeader*>(this); }
};

// NiAddRef, NiReleaseRef: GUESS(low); every counted object shares the reference count of its NiRefObject base
template <class T>
inline void NiAddRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->IncRefCount();
}

template <class T>
inline void NiReleaseRef(T* a_object)
{
    static_cast<NiRefCounted*>(static_cast<NiRefObject*>(a_object))->DecRefCount();
}

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& ptr) : m_pObject(ptr.m_pObject) { m_pObject = Acquire(ptr.m_pObject); }
    NiPointer() : m_pObject(0) {}
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            NiAddRef(m_pObject);
        }
    }
    ~NiPointer() { Release(m_pObject); }
    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }
    NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(pObject);
            Release(pOld);
        }
        return *this;
    }

    T* Acquire(T* pObject)
    {
        if (pObject) {
            NiAddRef(pObject);
        }
        return pObject;
    }
    void Release(T* pObject)
    {
        if (pObject) {
            NiReleaseRef(pObject);
        }
    }

    T* m_pObject;
};

class NiCamera;
class BSMultiBoundRoom;
class CullableObject;

// BSCompoundFrustum: CRASHLOGGER_PDB(59818@2026.10.24); only the operator count and the two flags are members here, the methods are guesses
class BSCompoundFrustum
{
public:
    BSCompoundFrustum();
    ~BSCompoundFrustum();
    static BSCompoundFrustum* Create();
    void SetCamera(NiCamera* a_camera);
    void BeginOperators();
    void AddFrustum(const BSCompoundFrustum* a_other);
    void EndOperators();
    void BuildPlanes();
    void BuildOperators();
    // The group and portal helpers the room propagation drives: CRASHLOGGER_PDB(59818@2026.10.24) names; the signatures are guesses
    void Reset();
    void Prethread();
    bool ProcessPortal(const BSPortal* a_portal);
    void StartGroupIntersection();
    void PrependUnionGroupStart();
    void Append(const BSCompoundFrustum* a_other);
    void CopyForPortal(const BSCompoundFrustum* a_source, const BSPortal* a_portal);
    void AddPortalOpening(const BSPortal* a_portal, std::uint32_t a_flags);
    void AddOcclusionShapeToGroup(BSOcclusionShape* a_shape, NiFrustumPlanes* a_planes, bool& a_flag);
    void AddOcclusionShapeIfVisible(BSOcclusionShape* a_shape, const BSCompoundFrustum* a_context);
    void EndGroup();

    std::uint8_t unknown00[0xBC];
    std::uint32_t freeOp;  // BC
    std::uint32_t firstOp;  // C0
    bool skipViewFrustum;  // C4
    bool prethreaded;  // C5
    std::uint8_t unknownC6[2];
};

// BSCompoundFrustumCache: GUESS(low); a pointer-keyed table of shared frustums, then the frustum used for an open portal side
class BSCompoundFrustumCache
{
public:
    BSCompoundFrustum* Find(const void* a_key);
    void Insert(const void* a_key, BSCompoundFrustum* a_frustum);
    void AddRoomToAccumList(BSMultiBoundRoom* a_room);

    std::uint8_t unknown00[0x18];
    BSTArray<BSMultiBoundRoom*> rooms;  // 18
    std::uint8_t unknown30[0x68 - 0x30];
    BSCompoundFrustum openFrustum;  // 68
    bool openAllowed;  // 130; the visibleUnboundSpace flag of the CrashLogger layout
};

// BSCullingProcess: GUESS(low); the lower slots are placeholders
// ~BSCullingProcess at slot 15: CRASHLOGGER_PDB(59818@2026.10.24)
class BSCullingProcess
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual ~BSCullingProcess();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual bool TestPortal(const BSPortal* a_portal);  // 1B

    std::uint8_t unknown08[0x10];
    NiCamera* camera;  // 18
    // Prepare, TestSharedNode: GUESS(low); the image calls them on the process with these arguments
    void Prepare();
    bool TestSharedNode(const CullableObject* a_node);

    std::uint8_t unknown20[0x30190 - 0x20];
    BSCompoundFrustumCache* unk30190;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[4];
    BSMultiBoundRoom* unk301A0;  // 301A0
};

// NiPoint3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// NiMatrix3, NiFrustum, UpdateTimeFlags: GUESS(low); shapes measured from the listing
struct NiMatrix3
{
    float entry[9];
};

struct NiFrustum
{
    float left;  // 00
    float right;  // 04
    float top;  // 08
    float bottom;  // 0C
    float nearPlane;  // 10
    float farPlane;  // 14
    std::uint32_t ortho;  // 18
};

struct UpdateTimeFlags
{
    float time;
    std::uint32_t flags;
};

// MemoryManager: STANDIN GUESS(low); the allocator object the image reads at 0x369a810, with its once-init guard at 0x369ac98
// ScrapHeap, MemoryManager::GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares no argument, the image passes a zero second argument
class ScrapHeap
{
public:
    void* Allocate(std::uint32_t a_size, std::uint32_t a_alignment);
    void Deallocate(void* a_mem);
};

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);
};
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// NiColor: GUESS(low); three floats copied as one block
struct NiColor
{
    float red;
    float green;
    float blue;
};

// AllocateGameObject: GUESS(low); the engine allocator behind the class operators new below
inline void* AllocateGameObject(std::size_t a_size)
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

// NiCamera, BSShaderAccumulator, NiLight: GUESS(low); counted objects the descriptor holds, only the fields the shadow code reads are named
class NiCamera : public NiRefCounted
{
public:
    void SetFrustum(const NiFrustum& a_frustum);
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0xA0 - 0x78];
    NiPoint3 worldPosition;  // A0
    std::uint8_t unknownAC[0x150 - 0xAC];
    NiFrustum frustum;  // 150
    std::uint8_t unknown16C[4];
};

class BSShaderAccumulator : public NiRefCounted
{
public:
    explicit BSShaderAccumulator(std::uint32_t a_mode);
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
    void AccumulateSceneGraph(NiAVObject* a_root, bool a_filter);

    std::uint8_t unknown10[0x12C - 0x10];
    bool unk12C;  // 12C
    bool unk12D;  // 12D
    bool unk12E;  // 12E
    std::uint8_t unknown12F[0x148 - 0x12F];
    const void* unk148;  // 148
    std::uint32_t unk150;  // 150
    std::uint8_t unknown154[0x160 - 0x154];
    std::uint32_t passIndex;  // 160
    std::uint32_t passMask;  // 164
    std::uint32_t unk168;  // 168
    std::uint8_t unknown16C[0x180 - 0x16C];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

class NiLight : public NiRefCounted
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02
    std::uint8_t unknown10[0x48 - 0x10];
    NiMatrix3 worldRotate;  // 48
    NiPoint3 worldTranslate;  // 6C
    std::uint8_t unknown78[0xA0 - 0x78];
    NiPoint3 boundCenter;  // A0
    std::uint8_t unknownAC[0xF4 - 0xAC];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    float unknown128;  // 128
    std::uint8_t unknown12C[0x134 - 0x12C];
    float radius;  // 134
    std::uint8_t unknown138[0x158 - 0x138];
    void UpdateObjectUpwards(UpdateTimeFlags* a_data);

    NiLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }
};
static_assert(sizeof(NiLight) == 0x158, "NiLight size");

// NiPlane: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the constructor is out of line
class NiPlane
{
public:
    NiPlane();

    float v[4];
};

// NiFrustumPlanes, NiCullingProcess, BSOcclusionShape layouts: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes(): GUESS(low); every plane starts active
class NiFrustumPlanes
{
public:
    NiFrustumPlanes() : activePlanes(0x3F), basePlaneStates(0x3F) {}

    NiPlane cullingPlanes[6];  // 00
    std::uint32_t activePlanes;  // 60
    std::uint32_t basePlaneStates;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiVisibleArray;

// NiCullingProcess::SetFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::NiCullingProcess, NiCullingProcess::~NiCullingProcess: GUESS(low)
class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* a_visibleSet);
    virtual ~NiCullingProcess();

    void SetFrustum(const NiFrustum& a_frustum);

    bool useVirtualAppend;  // 08
    NiVisibleArray* visibleSet;  // 10
    NiCamera* camera;  // 18
    std::uint8_t unknown20[0x128 - 0x20];
};
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

// BSOcclusionShape::IsOcclusionPlane at slot 25: GUESS(low)
class BSOcclusionShape : public NiObject
{
public:
    virtual bool IsOcclusionPlane();  // 25

    NiPoint3 translation;  // 10
    NiMatrix3 rotation;  // 1C
    std::uint32_t visibilityState;  // 40
};

// BSOcclusionPlane::InsidePlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSOcclusionPlane::IsInFront: GUESS(low)
class BSOcclusionPlane : public BSOcclusionShape
{
public:
    bool InsidePlanes(const NiPoint3& a_point);
    bool IsInFront(const NiPoint3& a_point);
};

// NiTListItem, NiTPointerList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; only the walk is kept
template <class T>
struct NiTListItem
{
    NiTListItem* next;  // 00
    NiTListItem* previous;  // 08
    T element;  // 10
};

// NiMemFree: CRASHLOGGER_PDB(59818@2026.10.24); the engine's sized release of a list node
void NiMemFree(void* a_memory, std::size_t a_size);

template <class T>
class NiTPointerList
{
public:
    void RemoveAll()
    {
        NiTListItem<T>* pos = head;
        while (pos) {
            NiTListItem<T>* next = pos->next;
            pos->element = nullptr;
            NiMemFree(pos, sizeof(NiTListItem<T>));
            pos = next;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    NiTListItem<T>* GetHeadPos() const { return head; }
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint32_t count;  // 10
    std::uint32_t pad14;  // 14
};

// ShadowmapDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShadowLight::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE8, unkE9: GUESS(low)
struct ShadowmapDescriptor
{
    ShadowmapDescriptor();
    ~ShadowmapDescriptor() noexcept;

    float lightTransform[16];  // 00
    NiPointer<NiCamera> camera;  // 40
    NiPointer<BSShaderAccumulator> shaderAccumulator;  // 48
    std::uint32_t cullingMode;  // 50
    std::int32_t renderTarget;  // 54
    std::uint32_t shadowmapIndex;  // 58
    NiPlane clipPlanes[6];  // 5C
    std::uint32_t unkBC;  // BC
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    float unkCC;  // CC
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
    std::uint32_t unkD8;  // D8
    std::uint32_t unkDC;  // DC
    BSCullingProcess* cullingProcess;  // E0
    std::uint8_t unkE8;  // E8
    std::uint8_t unkE9;  // E9
    std::uint8_t padEA[6];  // EA
};
static_assert(sizeof(ShadowmapDescriptor) == 0xF0, "ShadowmapDescriptor size");

// ShadowLightTail: GUESS(low); the member at 528 of a shadow light, destroyed out of line
struct ShadowLightTail
{
    ~ShadowLightTail();
    std::uint8_t unknown00[0x540 - 0x528];
    float shadowBiasScale;  // 18
    std::uint8_t unknown1C[0x554 - 0x544];
    std::uint32_t sceneGraphIndex;  // 2C
    bool focusEnabled;  // 30
    std::uint8_t unknown31[0x560 - 0x559];
};

// BSLensFlareSpriteRenderData, BSLensFlareRenderData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sprite class is only named there, its texture slot is a guess
class BSLensFlareSpriteRenderData : public NiRefCounted
{
public:
    virtual void Unk_02();  // 02

    std::uint8_t unknown10[0x40 - 0x10];
    NiPointer<NiRefCounted> texture;  // 40
};

class BSLensFlareRenderData
{
public:
    float fadeDistRadiusScale;  // 00
    float colorInfluence;  // 04
    BSTArray<NiPointer<BSLensFlareSpriteRenderData>> sprites;  // 08
};

class BSLight : public NiRefCounted
{
public:
    ~BSLight() override;  // 00
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();  // 03

    BSLight();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    void ClearGeometryList();
    void AttachObject(NiAVObject* a_object, bool a_arg2, bool a_arg3);
    void UpdateLODFadeAndCull(NiCamera* a_camera);
    // UpdateLODFadeAndCull: GUESS(low); the queue pass hands the same call the culling process it was given
    void UpdateLODFadeAndCull(BSGeometryListCullingProcess* a_process);
    void SetLight(NiLight* a_light);
    void ReleasePortalGraph();
    float GetLuminanceAtPoint(const NiPoint3& a_point, NiLight* a_ignore);

    std::uint8_t unknown010[0x34];
    std::uint8_t unk44;  // 44
    std::uint8_t unknown045;
    std::uint8_t dynamic;  // 46
    bool portalStrict;  // 47
    NiLight* light;  // 48
    NiPoint3 position;  // 50
    std::uint32_t frustumCull;  // 5C
    std::uint8_t unknown060;
    bool affectLand;  // 61
    bool affectWater;  // 62
    bool lodFade;  // 63
    std::uint8_t unknown064[0xD0 - 0x64];
    std::uint8_t unk0D0;  // D0
    std::uint8_t unknown0D1[0xD8 - 0xD1];
    BSTArray<BSMultiBoundRoom*> rooms;  // D8
    BSTArray<BSPortal*> portals;  // F0
    BSTArray<BSPortalSharedNode*> portalSharedNodes;  // 108
    BSPortalGraph* portalGraph;  // 120
    BSCullingProcess* cullingProcess;  // 128
    NiPointer<NiAVObject> objectNode;  // 130
    BSLensFlareRenderData* lensFlareData;  // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

class BSShadowLight : public BSLight
{
public:
    ~BSShadowLight() override;  // 00
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C

    void ReturnShadowmaps();
    void AccumulateShadow(ShadowmapDescriptor* a_descriptor, const std::uint32_t* a_cascade, const void* a_data, std::uint32_t a_count);
    void RenderShadowmap(ShadowmapDescriptor* a_descriptor, std::uint32_t* a_arg, std::uint32_t a_flags);
    // noinline: the engine calls this out of line from SetShadowmapCount
    __declspec(noinline) void ReleaseShadowmapDescriptor(std::uint32_t a_index);
    void SetShadowmapCount(std::uint32_t a_count);

    std::uint32_t shadowMapCount;  // 140
    std::uint32_t unknown144;  // 144
    BSTArray<ShadowmapDescriptor> shadowmapDescriptors;  // 148
    ShadowmapDescriptor focusShadowmapDescriptors[4];  // 160
    std::uint32_t shadowmapIndex;  // 520
    std::uint8_t unknown524[4];
    ShadowLightTail tail;  // 528
};
static_assert(sizeof(BSShadowLight) == 0x560, "BSShadowLight size");

class BSShadowFrustumLight : public BSShadowLight
{
public:
    ~BSShadowFrustumLight() override;  // 00
    BSShadowFrustumLight(float a_fov, float a_arg2, float a_nearPlane, float a_farPlane);
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    // operator new: GUESS(low); the shadow lights take their memory from an out-of-line engine helper
    static void* operator new(std::size_t a_size);
    void Accumulate(const std::uint32_t* a_cascade, std::uint32_t a_count);
    void Render(std::uint32_t* a_arg);
    void SetLight(NiLight* a_light);

    std::uint8_t unknown560[0x56C - 0x560];
    float unk56C;  // 56C
    std::uint8_t unknown570[0x578 - 0x570];
};
static_assert(sizeof(BSShadowFrustumLight) == 0x578, "BSShadowFrustumLight size");

class BSShadowParabolicLight : public BSShadowLight
{
public:
    ~BSShadowParabolicLight() override;  // 00
    explicit BSShadowParabolicLight(bool a_arg);
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    static void* operator new(std::size_t a_size);
    void Render(void* a_arg);
    // noinline: the engine calls this out of line from Render
    __declspec(noinline) void RenderCascade(ShadowmapDescriptor* a_descriptor, void* a_arg, std::uint32_t a_flags);
};

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    ~BSShadowDirectionalLight() override;  // 00
    explicit BSShadowDirectionalLight(std::uint32_t a_cascades);
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    void Accumulate(const std::uint32_t* a_cascade);
    void Render(std::uint32_t* a_arg);
    void ReturnShadowmaps();
    void SetupFocusShadowAccumulators();
    void TransformClipSpacePlanes(const void* a_arg1, const void* a_arg2);
    void UpdateSunDirection(NiPoint3* a_out);

    NiPoint3 sunDirection;  // 560
    std::uint8_t unknown56C[0x578 - 0x56C];
    NiPointer<NiCamera> cascadeCamera;  // 578
    BSTArray<BSCullingProcess*> cullingProcesses;  // 580
    std::uint8_t unknown598[0x5B0 - 0x598];
    float sunDirectionTime;  // 5B0
    std::uint32_t sunDirectionMode;  // 5B4
};

// The engine keeps the destructor of a light array as its own function that the owners call
template <>
BSTArray<NiPointer<BSLight>, BSTArrayHeapAllocator>::~BSTArray();

// ShadowLightArray: GUESS(low); the array of counted light references with an out-of-line append
struct ShadowLightArray : public BSTArray<NiPointer<BSLight>>
{
    ShadowLightArray() = default;
    explicit ShadowLightArray(std::uint32_t a_capacity) noexcept : BSTArray<NiPointer<BSLight>>(a_capacity) {}
    void Append(BSLight* a_light);
};

struct ShadowObjectArray : public BSTArray<NiPointer<NiAVObject>>
{
    ShadowObjectArray() = default;
    explicit ShadowObjectArray(std::uint32_t a_capacity) noexcept : BSTArray<NiPointer<NiAVObject>>(a_capacity) {}
    ~ShadowObjectArray();
    void Append(NiAVObject* a_object);
};

struct BSShaderPropertyLightData
{
    void RemoveGeometryFromLights(NiAVObject* a_geometry);
};

struct ShaderPropertyView
{
    std::uint8_t unknown00[0x70];
    BSShaderPropertyLightData* lightData;  // 70
};

struct GeometryView : public NiAVObject
{
    std::uint8_t unknown110[0x128 - 0x110];
    ShaderPropertyView* shaderProperty;  // 128
};

struct NiNodeChildren
{
    void* vtable;  // 00
    NiAVObject** data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t emptyRunStart;  // 12
    std::uint16_t size;  // 14
    std::uint16_t growBy;  // 16
};

// NiNodeView: GUESS(low); a node seen as its base plus the child array at 110
struct NiNodeView : public NiAVObject
{
    NiNodeChildren children;  // 110
};
static_assert(sizeof(NiNodeView) == 0x128, "NiNodeView child array");

struct ShadowFrameSource
{
    void Prepare();

    std::uint8_t unknown00[0x18];
    void* view;  // 18
};

// PortalRoom, PortalNode, PortalCullContext, CullBound: GUESS(low); shapes measured from the listing
struct PortalRoom
{
    std::uint8_t unknown00[0x40];
    std::uint32_t kind;  // 40
};

struct PortalNode
{
    PortalNode* next;  // 00
    PortalNode* previous;  // 08
    PortalRoom* room;  // 10
};

struct PortalCullContext
{
    std::uint8_t unknown00[0x3C];
    float bounds[24];  // 3C
    std::uint32_t savedState;  // 9C
    std::uint8_t unknownA0[0x30198 - 0xA0];
    std::uint32_t mode;  // 30198
};

class CullBound : public NiRefCounted
{
public:
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual bool Contains(const float* a_bounds);  // 29

    bool Overlaps(const void* a_box, PortalCullContext* a_context, PortalRoom* a_room);

    std::uint32_t visibility;  // 10
};

// CullableObject, BSMultiBoundRoom: GUESS(low); a scene object seen through its flags word, the visibility entry point at slot 34 and the portal list of a room
// OnVisible, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image passes a second argument to OnVisible that NG does not declare
class CullableObject : public NiRefCounted
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void OnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);  // 34

    // Cull: GUESS(low); the non-virtual cull step the image calls on a child
    void Cull(BSCullingProcess& a_process, std::uint32_t a_flags);

    std::uint8_t unknown10[0xF4 - 0x10];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
};
static_assert(sizeof(CullableObject) == 0x110, "CullableObject size");

// BSPortalSharedNode, BSMultiBoundRoom lights: CRASHLOGGER_PDB(59818@2026.10.24); the light lists a shared node and a room keep, read here only
class BSPortalSharedNode : public CullableObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
    BSTArray<BSLight*> lights;  // 128
};

class BSMultiBoundRoom : public CullableObject
{
public:
    std::uint8_t unknown110[0x138 - 0x110];
    NiTPointerList<BSPortal*> portals;  // 138
    NiTPointerList<BSOcclusionShape*> occluderList;  // 150
    std::uint8_t unknown168[0x180 - 0x168];
    BSTArray<BSLight*> lights;  // 180
};

struct BSPortalGraph
{
    std::uint8_t unknown00[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;  // 10
    NiTPointerList<BSPortal*> unk28;  // 28
    BSTArray<BSMultiBoundRoom*> rooms;  // 40
    std::uint8_t unknown58[0x70 - 0x58];
    CullableObject* unk70;  // 70

    void AddAlwaysRenderChild(NiAVObject* a_child);
    void RemoveAlwaysRenderChild(NiAVObject* a_child);

    std::uint32_t GetAlwaysRenderCount();
    CullableObject* GetAlwaysRenderAt(std::uint32_t a_index);
    void FlushAlwaysRenderChildAdds();
};

struct LIGHT_CREATE_PARAMS
{
    std::uint8_t dynamic;  // 00
    std::uint8_t shadowLight = 0;  // 01
    bool portalStrict = false;  // 02
    bool affectLand = true;  // 03
    bool affectWater = true;  // 04
    bool neverFades = true;  // 05
    float fov = 1.0f;  // 08
    float falloff = 1.0f;  // 0C
    float nearDistance = 5.0f;  // 10
    float depthBias;  // 14
    std::uint32_t sceneGraphIndex = 0;  // 18
    NiAVObject* objectNode = nullptr;  // 20
    BSLensFlareRenderData* lensFlareData = nullptr;  // 28
};

// FocusPoint: GUESS(low); a three-float point with the plain copy, the form the focus bounds are assigned through
struct FocusPoint
{
    FocusPoint(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;
    float y;
    float z;
};

// FocusFrustum: GUESS(low); the counted bounds object a scene node keeps for the shadow focus, only the fields the setter writes are named
class FocusFrustum : public NiRefCounted
{
public:
    FocusFrustum();
    static void* operator new(std::size_t a_size) throw() { return AllocateGameObject(a_size); }

    std::uint8_t unknown10[0x38 - 0x10];
    FocusPoint centreA;  // 38
    FocusPoint centreB;  // 44
    float limitA;  // 50
    float limitB;  // 54
    float limitC;  // 58
    float limitD;  // 5C
    std::uint8_t unknown60[0x78 - 0x60];
    FocusPoint centreC;  // 78
    float scaleA;  // 84
    float scaleB;  // 88
    std::uint8_t unknown8C[0x90 - 0x8C];
};
static_assert(sizeof(FocusFrustum) == 0x90, "FocusFrustum size");

// NiRTTIView, ObjectFlagsView, CullPropertyView, CullGeometryView: GUESS(low); shapes measured from the listing
struct NiRTTIView
{
    const char* name;  // 00
    const NiRTTIView* base;  // 08
};

// g_niLightRTTI: GUESS(low); the run-time type record of the light class
extern NiRTTIView g_niLightRTTI;

// g_niDirectionalLightRTTI, g_niPointLightRTTI: GUESS(low); the two exact light types a scene node accepts, in the sibling's order
extern NiRTTIView g_niDirectionalLightRTTI;
extern NiRTTIView g_niPointLightRTTI;

// g_lightRadiusRTTI, LightRadiusView: GUESS(low); a light subclass whose three-float radius at 128 the walk resets
extern NiRTTIView g_lightRadiusRTTI;

struct LightRadiusView
{
    std::uint8_t unknown00[0x128];
    FocusPoint radius;  // 128
};

struct ObjectFlagsView
{
    std::uint8_t unknown00[0xF4];
    std::uint32_t flags;  // F4
};

struct CullPropertyView
{
    std::uint8_t unknown00[0x18];
    CullBound* bound;  // 18
};

struct CullGeometryView : public NiAVObject
{
    std::uint8_t unknown110[0x128 - 0x110];
    CullPropertyView* shaderProperty;  // 128
    std::uint8_t unknown130[4];
    std::uint32_t visibilityStamp;  // 134
};

// BSFixedString: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the interned name handle, built and released out of line
class BSFixedString
{
public:
    BSFixedString(const char* a_data);
    ~BSFixedString();

    const char* data;
};

// NiNodeStandIn: GUESS(low); the node base with the constructor that takes a child capacity and the name setter, neither declared by the community header
class NiNodeStandIn : public NiNode
{
public:
    explicit NiNodeStandIn(std::uint32_t a_capacity);
    void SetName(const BSFixedString& a_name);
};

// ObjectStateView: GUESS(low); the fade value and the flag word of a scene object, seen through their offsets
struct ObjectStateView
{
    std::uint8_t unknown00[0xF0];
    float fade;  // F0
    std::uint32_t flags;  // F4
};

// AVObjectView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the NiAVObject members the declaration kit keeps opaque (parent 30, bound radius F0, flags F4)
struct AVObjectView
{
    std::uint8_t unknown00[0x30];
    NiNode* parent;  // 30
    std::uint8_t unknown38[0xF0 - 0x38];
    float boundRadius;  // F0
    std::uint32_t flags;  // F4
};

// g_parentRttiA, g_parentRttiB, AttachNearbyLights, CullRoomLights, AttachNearbyNodeLights: GUESS(low); the run-time types of the two parents the light walk
// tells apart, and the per-object light attach helpers the queue pass calls (names after CRASHLOGGER_PDB(59818@2026.10.24) where it has one)
extern NiRTTI g_parentRttiA;
extern NiRTTI g_parentRttiB;
void CullRoomLights(NiAVObject* a_object, ShadowSceneNode* a_scene, bool a_attached, bool a_flag);
void AttachNearbyLights(NiAVObject* a_object, ShadowSceneNode* a_scene, bool a_attached, NiNode* a_parentA, NiNode* a_parentB);
void AttachNearbyNodeLights(NiAVObject* a_object, ShadowSceneNode* a_scene, bool a_attached, NiNode* a_parentA, NiNode* a_parentB);

class ShadowSceneNode : public NiNodeStandIn
{
public:
    ShadowSceneNode(std::uint32_t a_addCapacity, std::uint32_t a_removeCapacity, std::uint32_t a_removeQueueCapacity, std::uint32_t a_particleCapacity, std::uint32_t a_attachedCapacity, std::uint32_t a_alwaysRenderCapacity);
    ~ShadowSceneNode() override;
    void ClearShadowCasterArray();
    BSShadowLight* GetShadowCasterLightArrayEntry(std::uint32_t a_index);
    BSLight* GetActiveLightAt(std::uint32_t a_index);
    BSLight* GetShadowCasterLightByIndex(std::uint32_t a_index);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) BSLight* FindActiveLight(NiLight* a_light);
    BSLight* FindQueuedAddLight(NiLight* a_light);
    std::uint16_t CountLitShadowLights();
    BSLight* AddLight(NiLight* a_light, bool a_flag);
    void AddLight(BSLight* a_light);
    BSLight* AddLight(NiLight* a_light, LIGHT_CREATE_PARAMS* a_params);
    std::uint32_t AddLightsBelow(NiNode* a_node, float a_radius);
    void ClearLights_Flagged(bool a_clear, bool a_keepArrays);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void ClearLightArrays();
    void RemoveLightByNode(NiLight* a_light);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void QueueLightAdd(const NiPointer<BSLight>& a_light);
    // noinline: the engine calls this out of line from its callers, which tail-call it
    __declspec(noinline) void QueueLightRemove(BSLight* a_light);
    void TryQueueLightRemove(NiLight* a_light);
    void AttachObject(NiAVObject* a_object);
    void ClearShadowLightShadowmaps();
    void UnlinkLightFromPortalGraph(NiAVObject* a_object);
    void UnlinkChildLights(NiNode* a_node);
    void CollectLightingShaderGeometry(void* a_visitor);
    void CollectLitGeometry();
    void TestCachedAABBVisibility(CullBound* a_bound, const void* a_box, PortalCullContext* a_context);
    // noinline: the engine calls this out of line from its callers
    __declspec(noinline) void EnableLight(BSLight* a_light);
    void AttachShadowLight(BSLight* a_light, ShadowLightTail* a_tail, bool a_focus);
    void AccumulateLights(BSLight* a_light, std::uint32_t a_arg, bool a_focus);
    void UpdateLightList(BSTArray<NiPointer<BSLight>>* a_lights, NiCamera* a_camera);
    void UpdateOcclusionPlaneVisibility(NiCamera* a_camera);
    float GetLuminanceAtPoint(const NiPoint3& a_point, std::uint32_t& a_lightCount, float& a_ambient, float& a_diffuse, NiLight* a_ignore, std::uint32_t a_shadowMask);
    void BeginShadowFrame(ShadowFrameSource* a_source);
    void* FillShadowScratch(int a_value);
    void ReplaceShadowCasters(BSShadowLight* a_light, std::uint32_t a_start, std::uint32_t a_count);
    void UpdateActiveLightsLODFadeAndCull(NiCamera* a_camera);
    void QueueLightRemoveByNode(NiLight* a_light);
    void QueueLightRemoveUnscoped(BSLight* a_light);
    void AttachSceneObjectsToLight(BSLight* a_light);
    void SetLightNodeFlags(NiNode* a_node, bool a_set, bool a_remove);
    void TestGeometryVisibility(CullGeometryView* a_object, const void* a_box, PortalCullContext* a_context);
    void SetFocusFrustum(FocusFrustum* a_frustum);
    void SetCloudLight(NiLight* a_light);
    void SetSunLight(NiLight* a_light);
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);
    void ProcessQueuedLights(BSGeometryListCullingProcess* a_process);
    // PropagateRoomVisibility: CRASHLOGGER_PDB(59818@2026.10.24) prototype
    void PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound);
    void OnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);
    void BaseOnVisible(BSCullingProcess& a_process, std::uint32_t a_flags);
    BSCompoundFrustum* BuildSharedCompoundFrustum(BSCullingProcess* a_process, BSPortal* a_portal);
    BSLight* AddOrUpdateActiveLight(BSLight* a_light);
    void UnlinkLight(const NiPointer<BSLight>& a_light);
    void ResetScene(BSPortalGraph* a_graph);
    void RemoveLightAssociations(NiAVObject* a_object);

    std::uint8_t unknown128[8];
    BSTArray<NiPointer<BSLight>> activeLights;  // 130
    BSTArray<NiPointer<BSLight>> shadowLights;  // 148
    ShadowLightArray queuedAdd;  // 160
    BSTArray<NiPointer<BSLight>> queuedRemove;  // 178
    ShadowLightArray lightQueueRemove;  // 190
    BSSpinLock lightQueueLock;  // 1A8
    ShadowObjectArray alwaysRenderObjects;  // 1B0
    ShadowObjectArray particleNodes;  // 1C8
    ShadowObjectArray attachedNodes;  // 1E0
    BSSpinLock objectListLock;  // 1F8
    BSLight* sunLight;  // 200
    BSLight* cloudLight;  // 208
    BSShadowDirectionalLight* shadowDirLight;  // 210
    std::uint8_t sceneGraphIndex;  // 218
    bool disableLightUpdate;  // 219
    bool wireframe;  // 21A
    bool opaqueWireframe;  // 21B
    std::uint8_t unknown21C[0x220 - 0x21C];
    NiPointer<FocusFrustum> focusFrustum;  // 220
    BSPortalGraph* portalGraph;  // 228
    BSTArray<BSShadowLight*> shadowCasterLights;  // 230
    std::uint32_t unk248;  // 248
    std::uint8_t unknown24C[0x2CC - 0x24C];
    NiPoint3 prevViewTranslate[2];  // 2CC
    std::uint32_t prevTransformIndex;  // 2E4
    NiPoint3 lightingOffset;  // 2E8
    NiPoint3 eyePosition;  // 2F4
    bool allowLightRemoveQueues;  // 300
    std::uint8_t unknown301[3];
    float unk304;  // 304
};
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");

// g_portalScratchFrustum: GUESS(low); the frustum the portal propagation builds a copy in before appending it
extern BSCompoundFrustum g_portalScratchFrustum;

// g_cullSceneGraphIndex, g_cullCamera, g_cullBlendEnd, g_cullBlendStart, g_cullBlendScale, g_cullBlendValue: GUESS(low); the culling globals the image sets for the pass
extern std::uint8_t g_cullSceneGraphIndex;
extern NiCamera* g_cullCamera;
extern float g_cullBlendEnd;
extern float g_cullBlendStart;
extern float g_cullBlendScale;
extern float g_cullBlendValue;

// BSShaderManagerState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community State class, only the scene node table is declared
// g_shaderManagerState, ProcessQueuedLights: GUESS(low); the CrashLogger name of the method is ProcessQueuedLights
struct BSShaderManagerState
{
    ShadowSceneNode* shadowSceneNode[4];  // 000
};
extern BSShaderManagerState g_shaderManagerState;

// SetShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is BSShaderManager::SetShadowSceneNode, declared as a free function here
void SetShadowSceneNode(std::uint32_t a_index, ShadowSceneNode* a_node);

// BSPortal: GUESS(low); a portal seen from the culling code: its two rooms and the shared node
struct BSPortal
{
    std::uint8_t unknown00[0xF0];
    std::uint8_t edgeClass[4];  // F0
    std::uint8_t unknownF4[0x118 - 0xF4];
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;  // 120
    BSPortalSharedNode* portalSharedNode;  // 128
};
