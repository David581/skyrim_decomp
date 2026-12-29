// Source exposure: mixed (community headers; FNV and Fallout 3 sibling declarations and adapted helpers; Fallout 4 sibling resemblances reported by the origin check and not opened; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with adapted container and smart-pointer helpers credited below.
// Adapted bodies: NiPointer::NiPointer, NiPointer::~NiPointer (momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375, src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172, CC0-1.0); NiTPointerList::GetNext (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326, CC0-1.0); NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, CC0-1.0); MemoryContextScope::~MemoryContextScope (momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505, CC0-1.0; momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, member-wise copy).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c80000_o2.cpp:5505 (MemoryContextScope::~MemoryContextScope).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00c80000_o2.cpp:6643 (MemoryContextScope::~MemoryContextScope).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile3d.cpp:33 (NiPointer::NiPointer).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:375 (NiPointer::NiPointer).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2585 (NiPointer::NiPointer).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 (NiPointer::~NiPointer).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (resemblance only; NiRefObject::IncRefCount written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:35868 (resemblance only; NiCamera::operator new written independently, not opened).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006e0000_o2.cpp:64019 (resemblance only; BSCullingProcess::SetCamera written independently, not opened).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_1_f4_mbstarray.cpp:227 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_5_f4_mbstarrayheap-bstarray.cpp:90 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:43 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:94 resembles BSTArray::QAllocSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:565 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:1149 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140021d90.cpp:20 resembles MemoryContextScope::~MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:91 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_o2.cpp:299 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_d_f4_mbsfixedstring-bstarrayheap-bstarray-nipoint3copy-nirefobjectdecref.cpp:113 resembles BSCullingProcess::SetCamera (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// NiRefObject, NiAVObject, NiNode, NiPointer, BSLight, ShadowSceneNode, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, data, flags, parent, OnVisible, objectNode, lensFlareData, activePlanes, basePlaneStates, unk68, unk6C, unk0D0, unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTransform, NiCamera, NiLight, BSCullingProcess, BSMultiBoundRoom, BSPortal, BSPortalSharedNode, BSPortalGraph, BSPortalGraphEntry, BSParabolicCullingProcess, BSLensFlareRenderData, BSOcclusionShape: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ShadowSceneNode::AccumulateLight, ShadowSceneNode::PropagateRoomVisibility, frustumCull, dynamic, portalStrict, affectLand, affectWater, lodFade, frustum, planes, portalGraphEntry, cullMode: CRASHLOGGER_PDB(59818@2026.10.24)
// PushGeometryListFence, RemoveStaleGeometry, AttachObjectToLight, AttachCulledChildren, AddLightRoom, RemoveLightRoom, AttachOrAppend: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPlane, NiPointer::NiPointer, NiPointer::m_pObject, NiPointer::~NiPointer, NiTPointerList::GetNext, MemoryContextScope::~MemoryContextScope: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN
// NiPointer::NiPointer, NiFrustumPlanes, NiTListItem, NiTPointerList, MemoryContextScope::~MemoryContextScope, SetCamera: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN
// BSTArrayAllocatorFunctor, BSTArrayIterator, MemoryContextScope, g_memoryContext, NiMatrix3, NiFrustum, NiColor, NiRTTIView, NiNodeChildren, MemoryManager, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, AllocateGameObject, ShadowObjectArray, BoundView, g_parabolicCullingRTTI, g_mainShadowSceneNode, AppendRoomToAccumList, AppendSharedNode, AppendLightRoom, AppendLightSharedNode, FindPortalRoom, PortalGraphIsCompatibleEntry, FindArrayIndex: GUESS(low) STANDIN
// pBuffer, iAllocSize, iSize, refCount, GetPortalGraphEntry, SetPortalGraphEntry, ContainsPoint, IntersectsBound, UpdateLightPlanes, ClearRoomAccumList, ClearVisibility, SetPortalGraph, SetRoomRoot, FindVisibility, AddVisibilityToMap, GetAlwaysRenderCount, GetAlwaysRenderAt, alwaysRender, version, openAllowed, entranceRoom, exitRoom, edgeClass, portalSharedNode, rooms, portals, portalSharedNodes, occluderList, lights, unknown00, unknown08, unknown0C, unknown10, unknown010, unknown38, unknown045, unknown060, unknown064, unknown78, unknownAC, unknownB0, unknownC4, unknown0D1, unknownF4, unknownF8, unknown110, unknown128, unknown131, unknown138, unknown13C, unknown150, unknown168, unknown16C, unknown230, unknown3019C, unknown301A8, unk44, unk70, unk301A0: GUESS(low)
// BSTArrayBase::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bscore/BSTArray_3c39c0.h
// a_data, a_target, a_source, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class BSLight;
class BSPortalGraph;
class BSLensFlareRenderData;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class BSPortalGraphEntry;
class BSOcclusionShape;
class BSCullingProcess;
class NiFrustumPlanes;
class NiNode;
class NiCamera;
struct BSPortal;
class ShadowSceneNode;
struct ShadowObjectArray;
struct NiRTTIView;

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
        // Destroy the base allocator functor interface.
        virtual ~IAllocatorFunctor() {}
    };

    ~BSTArrayBase();
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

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

// Return the heap buffer backing the array.
inline void* BSTArrayHeapAllocator::QBuffer() { return pBuffer; }

// Return the allocated element capacity of the array.
inline std::uint32_t BSTArrayHeapAllocator::QAllocSize() const { return iAllocSize; }

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Bind the allocator adapter to the target heap allocator.
    BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}
    // Destroy the allocator functor.
    virtual ~BSTArrayAllocatorFunctor() {}
    // Forward initial buffer allocation to the bound allocator.
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const { return pAllocator->Allocate(a_count, a_itemSize); }
    // Forward buffer reallocation to the bound allocator.
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    // Forward buffer release to the bound allocator.
    virtual void Deallocate() const { pAllocator->Deallocate(); }

    A* pAllocator;
};

template <class T>
class BSTArrayIterator
{
public:
    // Initialize the iterator from a raw element pointer.
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}
    // Copy an array iterator position.
    BSTArrayIterator(const BSTArrayIterator& a_other) : pCurrent(a_other.pCurrent) {}
    // Dereference the current array element.
    T& operator*() const { return *pCurrent; }
    // Advance the iterator to the next contiguous element.
    BSTArrayIterator& operator++() { ++pCurrent; return *this; }
    // Compare two array iterators for inequality.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    BSTArray() = default;
    // Return an iterator to the first element, or null when empty.
    BSTArrayIterator<T> begin()
    {
        if (!this->iSize) {
            return BSTArrayIterator<T>(0);
        }
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()));
    }
    // Return an iterator past the last element, or null when empty.
    BSTArrayIterator<T> end()
    {
        if (!this->iSize) {
            return BSTArrayIterator<T>(0);
        }
        return BSTArrayIterator<T>(static_cast<T*>(A::QBuffer()) + this->iSize);
    }
    // Return a typed pointer to the first element in the array buffer.
    T* data() { return static_cast<T*>(A::QBuffer()); }
    // Access an element by zero-based index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(A::QBuffer())[a_index]; }
    // Return the current allocated element capacity.
    std::uint32_t QAllocSize() const { return A::QAllocSize(); }
    // Grow the array by one uninitialized slot and return its index.
    std::uint32_t AddUninitialized()
    {
        BSTArrayAllocatorFunctor<A> f(this);
        std::uint32_t alloc = QAllocSize();
        return static_cast<BSTArrayBase*>(this)->AddUninitialized(f, alloc, sizeof(T));
    }
    // Append a copy of the given element to the end of the array.
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = AddUninitialized();
        if (index != 0xffffffff) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_item);
        }
        return index;
    }
    // Destroy all elements and optionally free the heap buffer.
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
    // Append an element constructed from the given argument.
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

extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryContextScope
{
public:
    // Save the current thread memory context and install a new category.
    explicit MemoryContextScope(std::uint32_t a_value) : saved(g_memoryContext) { g_memoryContext = a_value; }
    // Restore the previously active thread memory context.
    ~MemoryContextScope() { g_memoryContext = saved; }

private:
    std::uint32_t saved;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    // Atomically increment the intrusive reference count.
    void IncRefCount()
    {
        // atomic count: shared references increment the reference count atomically.
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrement the reference count and destroy on zero.
    void DecRefCount()
    {
        // atomic count: only the last holder releasing the count deletes the object.
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    // Copy an intrusive pointer and increment the referenced object's count.
    NiPointer(const NiPointer& ptr)
    {
        T* obj = ptr.m_pObject;
        m_pObject = obj;
        if (obj) {
            obj->IncRefCount();
        }
    }
    // Acquire ownership of a raw counted object pointer.
    NiPointer(T* pObject)
    {
        m_pObject = pObject;
        if (m_pObject) {
            m_pObject->IncRefCount();
        }
    }
    // Release the owned reference when the smart pointer goes out of scope.
    ~NiPointer() { Release(m_pObject); }
    // Implicitly convert to the underlying raw object pointer.
    operator T*() const { return m_pObject; }
    // Access members of the referenced object.
    T* operator->() const { return m_pObject; }
    // Replace the owned pointer, acquiring the new target before releasing the old.
    NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject) {
            T* pOld = m_pObject;
            m_pObject = Acquire(pObject);
            Release(pOld);
        }
        return *this;
    }

    // Increment the target object's reference count when non-null.
    T* Acquire(T* pObject)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
        return pObject;
    }
    // Decrement the target object's reference count when non-null.
    void Release(T* pObject)
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    T* m_pObject;
};

struct NiPoint3
{
    // Initialize a zero vector.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Initialize a 3D point from coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copy coordinates component by component.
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

struct NiMatrix3
{
    float entry[9];
};

struct NiTransform
{
    NiMatrix3 rotate;  // 00
    NiPoint3 translate;  // 24
    float scale;  // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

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

struct NiColor
{
    float red;
    float green;
    float blue;
};

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// Ensure the global memory manager is initialized and allocate raw game memory.
inline void* AllocateGameObject(std::size_t a_size)
{
    if (g_memoryManagerGuard != 2) {
        InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
    }
    return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
}

class NiCamera : public NiRefObject
{
public:
    NiCamera();
    // Allocate a camera instance from the engine memory manager.
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }

    std::uint8_t unknown10[0x48 - 0x10];
    NiTransform local;  // 48
    NiTransform world;  // 7C
    std::uint8_t unknownB0[0x150 - 0xB0];
    NiFrustum frustum;  // 150
    std::uint8_t unknown16C[0x188 - 0x16C];
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

class NiLight : public NiRefObject
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02

    std::uint8_t unknown10[0x48 - 0x10];
    NiTransform local;  // 48
    NiTransform world;  // 7C
    std::uint8_t unknownB0[0xF4 - 0xB0];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
    NiColor ambient;  // 110
    NiColor diffuse;  // 11C
    NiPoint3 radius;  // 128
    float fade;  // 134
    std::uint8_t unknown138[0x140 - 0x138];
};
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiPlane
{
public:
    NiPlane();

    float v[4];
};

class NiFrustumPlanes
{
public:
    NiPlane cullingPlanes[6];  // 00
    std::uint32_t activePlanes;  // 60
    std::uint32_t basePlaneStates;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class BSCullingProcess
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 00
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

    // Bind a camera to this culling process.
    void SetCamera(NiCamera* a_camera) { camera = a_camera; }
    // Return the active portal graph entry bound to this culling process.
    BSPortalGraphEntry* GetPortalGraphEntry() const { return portalGraphEntry; }
    // Bind a portal graph entry to this culling process.
    void SetPortalGraphEntry(BSPortalGraphEntry* a_entry) { portalGraphEntry = a_entry; }

    std::uint8_t unknown08[0x10];
    NiCamera* camera;  // 18
    NiFrustum frustum;  // 20
    NiFrustumPlanes planes;  // 3C
    std::uint8_t unknownAC[0x30190 - 0xAC];
    BSPortalGraphEntry* portalGraphEntry;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[4];
    BSMultiBoundRoom* unk301A0;  // 301A0
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;  // 00
    NiTListItem* previous;  // 08
    T element;  // 10
};

template <class T>
class NiTPointerList
{
public:
    // Return the current node's element and advance the cursor to the next node.
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
    std::uint32_t count;  // 10
};

class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTIView* GetRTTI() const;  // 02
    virtual NiNode* AsNode();  // 03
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

    std::uint8_t unknown10[0x30 - 0x10];
    NiNode* parent;  // 30
    std::uint8_t unknown38[0xF4 - 0x38];
    std::uint32_t flags;  // F4
    std::uint8_t unknownF8[0x110 - 0xF8];
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

struct NiNodeChildren
{
    virtual ~NiNodeChildren();  // 00
    NiAVObject** data;  // 08
    std::uint16_t capacity;  // 10
    std::uint16_t emptyRunStart;  // 12
    std::uint16_t size;  // 14
    std::uint16_t growBy;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiNodeChildren children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSLight : public NiRefObject
{
public:
    ~BSLight() override;  // 00
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();  // 03

    std::uint8_t unknown010[0x34];
    std::uint8_t unk44;  // 44
    std::uint8_t unknown045;
    std::uint8_t dynamic;  // 46
    bool portalStrict;  // 47
    NiPointer<NiLight> light;  // 48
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

struct ShadowObjectArray : public BSTArray<NiPointer<NiAVObject>>
{
    ShadowObjectArray() = default;
    ~ShadowObjectArray();
    void Append(NiAVObject* a_object);
};

struct BoundView
{
    NiPoint3 center;
    float radius;
};

class BSPortalSharedNode : public NiAVObject
{
public:
    std::uint8_t unknown110[0x128 - 0x110];
    BSTArray<BSLight*> lights;  // 128
};

class BSMultiBoundRoom : public NiAVObject
{
public:
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual bool ContainsPoint(const NiPoint3* a_point);  // 3F
    virtual void Unk_40();  // 40
    virtual std::int32_t IntersectsBound(const BoundView* a_bound);  // 41

    std::uint8_t unknown110[0x138 - 0x110];
    NiTPointerList<BSPortal*> portals;  // 138
    NiTPointerList<BSOcclusionShape*> occluderList;  // 150
    std::uint8_t unknown168[0x180 - 0x168];
    BSTArray<BSLight*> lights;  // 180
};

class BSPortalGraph
{
public:
    std::uint32_t GetAlwaysRenderCount();
    NiAVObject* GetAlwaysRenderAt(std::uint32_t a_index);

    std::uint8_t unknown00[0x10];
    NiTPointerList<BSOcclusionShape*> occlusionShapes;  // 10
    NiTPointerList<BSPortal*> unk28;  // 28
    BSTArray<BSMultiBoundRoom*> rooms;  // 40
    std::uint8_t unknown58[0x70 - 0x58];
    NiAVObject* unk70;  // 70
    std::uint8_t unknown78[0xA8 - 0x78];
    BSTArray<NiAVObject*> alwaysRender;  // A8
    std::uint32_t version;  // C0
    std::uint8_t unknownC4[0xC8 - 0xC4];
};
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");

struct NiRTTIView
{
    const char* name;  // 00
    const NiRTTIView* base;  // 08
};

class ShadowSceneNode : public NiNode
{
public:
    void AccumulateLight(BSLight* a_light, ShadowObjectArray* a_list, bool a_flag);  // compared: 0x1512540
    void PropagateRoomVisibility(BSMultiBoundRoom* a_room, BSCullingProcess* a_process, NiFrustumPlanes* a_planes, bool a_flag, bool a_bypassCompound);

    std::uint8_t unknown128[0x228 - 0x128];
    BSPortalGraph* portalGraph;  // 228
    std::uint8_t unknown230[0x308 - 0x230];
};
static_assert(sizeof(ShadowSceneNode) == 0x308, "ShadowSceneNode size");

struct BSPortal
{
    std::uint8_t unknown00[0xF0];
    std::uint8_t edgeClass[4];  // F0
    std::uint8_t unknownF4[0x118 - 0xF4];
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;  // 120
    BSPortalSharedNode* portalSharedNode;  // 128
};

class BSPortalGraphEntry
{
public:
    BSPortalGraphEntry();
    // Allocate a portal graph entry from the engine memory manager.
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }
    void ClearRoomAccumList();
    void ClearVisibility();
    void SetPortalGraph(BSPortalGraph* a_graph);
    void SetRoomRoot(BSMultiBoundRoom* a_room);
    void* FindVisibility(const void* a_key);
    void AddVisibilityToMap(const void* a_key, BSMultiBoundRoom* a_room);

    std::uint8_t unknown00[0x10];
    BSPortalGraph* portalGraph;  // 10
    BSTArray<BSMultiBoundRoom*> rooms;  // 18
    NiPointer<BSMultiBoundRoom> root;  // 30
    std::uint8_t unknown38[0x130 - 0x38];
    bool openAllowed;  // 130
    std::uint8_t unknown131[7];
    std::uint32_t version;  // 138
    std::uint8_t unknown13C[4];
};
static_assert(sizeof(BSPortalGraphEntry) == 0x140, "BSPortalGraphEntry size");

class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    explicit BSParabolicCullingProcess(std::uint32_t a_mode);
    // Allocate a parabolic culling process from the engine memory manager.
    static void* operator new(std::size_t a_size) { return AllocateGameObject(a_size); }
    void UpdateLightPlanes(NiCamera* a_camera, float a_radius, bool a_reset);

    std::uint8_t unknown301A8[0x30230 - sizeof(BSCullingProcess)];
};
static_assert(sizeof(BSParabolicCullingProcess) == 0x30230, "BSParabolicCullingProcess size");

extern NiRTTIView g_parabolicCullingRTTI;

void PushGeometryListFence(BSLight* a_light);
void RemoveStaleGeometry(BSLight* a_light);
void AttachObjectToLight(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AttachCulledChildren(BSLight* a_light, NiAVObject* a_object, BSCullingProcess* a_process, bool a_flag);
void AddLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room, bool a_flag);
void RemoveLightRoom(BSLight* a_light, BSPortalGraphEntry* a_entry, BSMultiBoundRoom* a_room);
void AttachOrAppend(ShadowObjectArray* a_list, NiAVObject* a_object, BSLight* a_light, BSCullingProcess* a_process, bool a_flag);
void AppendRoomToAccumList(ShadowObjectArray* a_list, BSMultiBoundRoom* a_room);
void AppendSharedNode(ShadowObjectArray* a_list, BSPortalSharedNode* a_node);
void AppendLightRoom(BSTArray<BSMultiBoundRoom*>* a_rooms, BSMultiBoundRoom* a_room);
void AppendLightSharedNode(BSTArray<BSPortalSharedNode*>* a_nodes, BSPortalSharedNode* a_node);
BSMultiBoundRoom* FindPortalRoom(ShadowSceneNode* a_scene, BSCullingProcess* a_process, BSPortal* a_portal);
bool PortalGraphIsCompatibleEntry(BSPortalGraph* a_graph, BSPortalGraphEntry* a_entry);
extern ShadowSceneNode* g_mainShadowSceneNode;

// Linearly search the array for an element and return its index or 0xFFFFFFFF.
template <class T>
inline std::uint32_t FindArrayIndex(BSTArray<T>& a_array, T a_item)
{
    std::uint32_t index = 0xFFFFFFFF;
    std::uint32_t count = a_array.iSize;
    for (std::uint32_t i = 0; i < count && index == 0xFFFFFFFF; ++i) {
        if (a_array[i] == a_item) {
            index = i;
        }
    }
    return index;
}
