// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout, offsets and the use of the world follow the pinned image listing and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkCharProxyController::bhkCharProxyController from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_o2.cpp (CC0-1.0); BSSpinLock::Lock, BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_o2.cpp:437
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_a_f4.cpp:19 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 resembles BSTSmallArrayHeapAllocator::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_5_o2.cpp:182 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharProxyController, bhkCharacterProxy, bhkCharacterPointCollector: EXE_RTTI
// BSSpinLock, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTArray, capacity, local, heap, bhkRefObject, bhkSerializable, NiObject, bhkCharacterController, hkpCharacterProxyListener, proxy, referencedObject, serializable, ignoredCollisionStartCollector, a_pauseAttempts, IAllocatorFunctor, unk5A0, unk5A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, Init, BSTArrayAllocatorFunctor, AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CollisionA, CollisionData, pStartCollector: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkpAllCdPointCollector, hkpRootCdPoint_3ffbe0, hkVector4: from bshavok/hkpAllCdPointCollector_3ffbe0.h, labelled there
// sinks, pendingRegisters, pendingUnregisters, notifying, startTime, endTime, deltaTime, invDeltaTime, refCount, center, extents, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic, memSizeAndFlags, referenceCount, characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearSpeed, gain, moveFinishEvents, forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, direction, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, collisionBound, bumperCollisionBound, deltaPos, orientationCtrl, surfaceInfo, context, flags, wantState, velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, pitchAngle, rollAngle, pitchMult, scale, swimFloatHeight, actorHeight, speedPct, pushCount, shapes, radius, height, destRadius, lodDistance, size, priority, supportCount, supportBody, bumpedForce, bumpedBody, bumpedCharCollisionObject, zNormal, surfaceMaterial, contactPointsCount, collisionFilterGroup: CRASHLOGGER_PDB(59818@2026.10.24); some members without their types
// BSTAlignedHeapArrayAllocator, startPosition, point, data, MoveFinishEventSource, moveFinishEvents, StepInfo, BoundBox, SurfaceInfo, CharacterContext, supportedState, surfaceNormal, table, name: GUESS(low)
// bhkCharProxyControllerCinfo, g_proxyControllerLock_3338748, g_proxyControllers_20d2430, g_proxyCount_3339990, Allocate, Reallocate, Deallocate, Add, allocator, lock, a_first, the unk members, GetData, a_info: GUESS(low)
// size, owningThread, lockCount: GUESS(low); CommonLib gives the members a leading underscore
// bhkCharacterController::SetSurface, a_point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpAllCdPointCollector_3ffbe0.h"

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
}

// A lock a thread may take several times.
struct BSSpinLock
{
    void Lock(std::uint32_t a_pauseAttempts = 0)
    {
        const std::uint32_t threadID = GetCurrentThreadId();
        // the owner is read after the thread id
        _mm_lfence();
        if (owningThread == threadID) {
            // volatile: other threads read the count while they wait
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spinCount = 0;
            // volatile: several threads compete for the count
            bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // spin wait: the holder gives the lock back soon
                    _mm_pause();
                    // volatile: several threads compete for the count
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                } while (!acquired && attempts < a_pauseAttempts);
                while (!acquired) {
                    if (spinCount < 10000U) {
                        ++spinCount;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // volatile: several threads compete for the count
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                }
                // nothing the lock protects is read before it is held
                _mm_lfence();
            }
            owningThread = threadID;
            // the new owner is visible before the protected data changes
            _mm_sfence();
        }
    }

    void Unlock()
    {
        // the owner is read after everything the lock protects
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // the owner is cleared before the lock is given up
                _mm_mfence();
                // volatile: other threads wait on the count
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // volatile: other threads wait on the count
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

// Holds a lock for the length of a scope.
class BSAutoLock
{
public:
    explicit BSAutoLock(BSSpinLock& a_lock) : lock(&a_lock)
    {
        lock->Lock();
    }

    ~BSAutoLock()
    {
        lock->Unlock();
    }

private:
    BSSpinLock* lock;  // 00
};

// The element count of an engine array.
struct BSTArrayBase
{
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Makes room for one more element and returns its index; callee at 0xce0a20.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

// Storage that lies inside the array until it grows.
template <std::uint32_t Bytes>
struct BSTSmallArrayHeapAllocator
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* GetData()
    {
        return capacity < 0 ? static_cast<void*>(local) : heap;
    }

    std::int32_t  capacity;  // 00; negative while the elements lie inside the array
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[Bytes];
    };  // 08
};

// Lets the untyped array code reach a typed allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return allocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override
    {
        allocator->Deallocate();
    }

private:
    Allocator* allocator;  // 08
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T* GetData()
    {
        return static_cast<T*>(Allocator::GetData());
    }

    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->capacity & 0x7FFFFFFF, sizeof(T));
        T* item = GetData() + index;
        *item = a_item;
    }
};

class bhkCharProxyController;

// The live proxy controllers, and the lock that guards the list.
extern BSSpinLock g_proxyControllerLock_3338748;
extern BSTArray<bhkCharProxyController*, BSTSmallArrayHeapAllocator<0xA0>> g_proxyControllers_20d2430;
static_assert(sizeof(g_proxyControllers_20d2430) == 0xB0, "the size of the list of proxy controllers");

// How many character proxies are alive.
extern std::int32_t g_proxyCount_3339990;

class NiObject
{
public:
    virtual ~NiObject();
};

class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510
    ~bhkRefObject() override;

    std::uint64_t unk08;             // 08
    void*         referencedObject;  // 10
};
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : serializable(nullptr) {}
    ~bhkSerializable() override;  // callee at 0x10828c0

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The heap block of an engine array with aligned elements.
struct BSTAlignedHeapArrayAllocator
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// Collects the contacts of a character.
class bhkCharacterPointCollector : public hkpAllCdPointCollector
{
public:
    struct CollisionData
    {
        hkVector4             startPosition;  // 00
        hkpRootCdPoint_3ffbe0 point;          // 10
    };

    explicit bhkCharacterPointCollector(const bhkCharacterPointCollector* a_first);  // callee at 0x10dd3d0
    ~bhkCharacterPointCollector() override;                                           // 00, callee at 0x10dd460
    void AddCdPoint(const hkpCdPoint& a_point) override;                              // 01
    void Reset() override;                                                            // 02

    const bhkCharacterPointCollector*                    pStartCollector;  // 220
    BSTArray<CollisionData, BSTAlignedHeapArrayAllocator> CollisionA;       // 228
};
static_assert(offsetof(bhkCharacterPointCollector, CollisionA) == 0x228, "bhkCharacterPointCollector::CollisionA offset");
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

class bhkCharacterProxy : public bhkSerializable
{
public:
    bhkCharacterProxy() : ignoredCollisionStartCollector(nullptr)
    {
        ++g_proxyCount_3339990;
    }

    ~bhkCharacterProxy() override;  // callee at 0x10de5d0

    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 20
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy size");

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener() {}  // 00
};

class alignas(16) bhkCharacterController
{
public:
    bhkCharacterController();           // callee at 0x1063880
    // Remembers what the character touches; the first contact counts.
    void SetSurface(const hkpRootCdPoint_3ffbe0& a_point);  // compared: 0x1067d50
    virtual ~bhkCharacterController();  // 00, callee at 0x1063c10

    // Tells its listeners when a move is done.
    struct MoveFinishEventSource
    {
        void*          sinks[3];                 // 00
        void*          pendingRegisters[3];      // 18
        void*          pendingUnregisters[3];    // 30
        BSSpinLock     lock;                     // 48
        bool           notifying;                // 50
    };
    static_assert(sizeof(MoveFinishEventSource) == 0x58, "MoveFinishEventSource size");

    // The times of a physics step.
    struct StepInfo
    {
        float startTime;     // 00
        float endTime;       // 04
        float deltaTime;     // 08
        float invDeltaTime;  // 0C
    };

    // A box around the character, kept as extra data.
    struct BoundBox
    {
        const void*   table;       // 00
        std::uint32_t refCount;    // 08
        const char*   name;        // 10
        float         center[3];   // 18
        float         extents[3];  // 24
    };
    static_assert(sizeof(BoundBox) == 0x30, "BoundBox size");

    // The ground below the character.
    struct SurfaceInfo
    {
        std::uint32_t supportedState;         // 00
        hkVector4     surfaceNormal;          // 10
        hkVector4     surfaceVelocity;        // 20
        float         surfaceDistanceExcess;  // 30
        bool          surfaceIsDynamic;       // 34
    };
    static_assert(sizeof(SurfaceInfo) == 0x40, "SurfaceInfo size");

    // The state machine that moves the character.
    struct CharacterContext
    {
        const void*   table;                  // 00
        std::uint16_t memSizeAndFlags;        // 08
        std::int16_t  referenceCount;         // 0A
        std::uint32_t unk0C;                  // 0C
        std::uint32_t characterType;          // 10
        void*         stateManager;           // 18
        std::uint32_t currentState;           // 20
        std::uint32_t previousState;          // 24
        bool          filterEnable;           // 28
        float         maxLinearAcceleration;  // 2C
        float         maxLinearSpeed;         // 30
        float         gain;                   // 34
    };
    static_assert(sizeof(CharacterContext) == 0x38, "CharacterContext size");

    std::uint32_t         refCount;                   // 008
    MoveFinishEventSource moveFinishEvents;           // 010
    hkVector4             forwardVec;                 // 070
    StepInfo              stepInfo;                   // 080
    hkVector4             outVelocity;                // 090
    hkVector4             initialVelocity;            // 0A0
    hkVector4             velocityMod;                // 0B0
    hkVector4             direction;                  // 0C0
    hkVector4             rotCenter;                  // 0D0
    hkVector4             pushDelta;                  // 0E0
    hkVector4             fakeSupportStart;           // 0F0
    hkVector4             up;                         // 100
    hkVector4             supportNorm;                // 110
    BoundBox              collisionBound;             // 120
    BoundBox              bumperCollisionBound;       // 150
    hkVector4             deltaPos;                   // 180
    void*                 orientationCtrl;            // 190
    SurfaceInfo           surfaceInfo;                // 1A0
    CharacterContext      context;                    // 1E0
    std::uint32_t         flags;                      // 218
    std::uint32_t         wantState;                  // 21C
    float                 velocityTime;               // 220
    float                 rotMod;                     // 224
    float                 rotModTime;                 // 228
    float                 calculatePitchTimer;        // 22C
    float                 acrobatics;                 // 230
    float                 center;                     // 234
    float                 waterHeight;                // 238
    float                 jumpHeight;                 // 23C
    float                 fallStartHeight;            // 240
    float                 fallTime;                   // 244
    float                 gravity;                    // 248
    float                 pitchAngle;                 // 24C
    float                 rollAngle;                  // 250
    float                 pitchMult;                  // 254
    float                 scale;                      // 258
    float                 swimFloatHeight;            // 25C
    float                 actorHeight;                // 260
    float                 speedPct;                   // 264
    std::uint32_t         pushCount;                  // 268
    std::uint32_t         unk26C;                     // 26C
    void*                 unk270;                     // 270
    std::uint64_t         unk278;                     // 278
    void*                 shapes[2];                  // 280
    float                 radius;                     // 290
    float                 height;                     // 294
    float                 destRadius;                 // 298
    float                 lodDistance;                // 29C
    std::uint32_t         size;                       // 2A0
    std::uint32_t         priority;                   // 2A4
    std::int32_t          supportCount;               // 2A8
    void*                 supportBody;                // 2B0
    float                 bumpedForce;                // 2B8
    void*                 bumpedBody;                 // 2C0
    void*                 bumpedCharCollisionObject;  // 2C8
    std::uint64_t         unk2D0;                     // 2D0
    std::uint32_t         unk2D8;                     // 2D8
    std::uint32_t         unk2DC;                     // 2DC
    std::uint32_t         unk2E0;                     // 2E0
    std::uint32_t         unk2E4;                     // 2E4
    void*                 unk2E8;                     // 2E8
    std::uint64_t         unk2F0;                     // 2F0
    void*                 unk2F8;                     // 2F8
    float                 zNormal;                    // 300
    std::uint32_t         surfaceMaterial;            // 304
    std::uint32_t         unk308;                     // 308
    float                 unk30C;                     // 30C
    float                 unk310;                     // 310
    std::uint32_t         contactPointsCount;         // 314
    std::uint32_t         collisionFilterGroup;       // 318
    bool                  unk31C;                     // 31C
    std::uint8_t          unk31D;                     // 31D
    std::uint8_t          unk31E;                     // 31E
    std::uint8_t          unk31F;                     // 31F
    std::uint16_t         unk320;                     // 320
    std::uint16_t         unk322;                     // 322
    std::uint32_t         unk324;                     // 324
    std::uint64_t         unk328;                     // 328
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

struct bhkCharProxyControllerCinfo;

// A counted reference that starts empty.
class NiPointerBase
{
public:
    NiPointerBase() : _ptr(nullptr) {}
    ~NiPointerBase();

    void* _ptr;  // 00
};

// Moves a character with a Havok character proxy.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    explicit bhkCharProxyController(const bhkCharProxyControllerCinfo& a_info);  // compared: 0x1097260
    ~bhkCharProxyController() override;                                          // callee at 0x1097430

    void Init(const bhkCharProxyControllerCinfo& a_info);  // callee at 0x10983e0

    bhkCharacterProxy proxy;   // 340
    NiPointerBase     unk5A0;  // 5A0
    bool              unk5A8;  // 5A8
};
static_assert(offsetof(bhkCharProxyController, proxy) == 0x340, "bhkCharProxyController::proxy offset");
static_assert(offsetof(bhkCharProxyController, unk5A0) == 0x5A0, "bhkCharProxyController::unk5A0 offset");
static_assert(sizeof(bhkCharProxyController) == 0x5B0, "bhkCharProxyController size");
