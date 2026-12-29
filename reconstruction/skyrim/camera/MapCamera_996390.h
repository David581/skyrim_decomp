// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; sibling bodies named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x996390 MapCamera::CreateStates
// MapCameraStates, World, Exit, Transition: EXE_RTTI
// TransitionState: EXE_RTTI
// TESCameraState: EXE_RTTI STANDIN
// MapCamera, TESCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSTSmartPointer, BSIntrusiveRefCounted, TESCameraState::camera, TESCameraState::id, TESCamera::SetCameraRoot, TESCamera::Update, MapCamera::Unk_03, MapCamera::unk38, MapCamera::unk68, MapCamera::unk78, MapCamera::unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateStates: GUESS(low)
// NiPoint3, NiQuaternion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// ptr, refCount, startRotation, endRotation, startTranslation, endTranslation, originalState, zoomTranslation, unk6C, targetState, blendSeconds, unk7C, unk80: GUESS(low)
// g_identityRotation331d790, g_zeroPoint331c458, g_transitionSeconds20bc578, a_camera, a_id, a_state, a_size, a_ptr, a_root, a_point, a_blendSeconds: GUESS(low)
// Adapted bodies: none
// IncRef, DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_f4.cpp:129 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// World::unk20, World::unk50, World::unk68, World::unk70: GUESS(low); the members the merged unmapped/support/FreeFunction_997600 sets
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

struct NiPoint3
{
    // Copies the three coordinates one by one.
    NiPoint3(const NiPoint3& a_point) :
        x(a_point.x), y(a_point.y), z(a_point.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

extern const NiQuaternion g_identityRotation331d790;    // data at 0x331d790
extern const NiPoint3     g_zeroPoint331c458;           // data at 0x331c458
extern float              g_transitionSeconds20bc578;   // data at 0x20bc578

// The reference count shared engine objects carry.
class BSIntrusiveRefCounted
{
public:
    // Starts with no owners.
    BSIntrusiveRefCounted() :
        refCount(0)
    {
    }

    // Takes one reference.
    void IncRef() { _InterlockedIncrement(&refCount); }

    // Gives one reference back and returns how many remain.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: changed only through the interlocked intrinsics, as in bscore/BSTSmartPointer.h
    volatile long refCount;  // 00
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() :
        ptr(nullptr)
    {
    }

    // Takes a reference to the new object and drops the one to the old.
    BSTSmartPointer& operator=(T* a_ptr)
    {
        T* held = ptr;
        if (a_ptr != held) {
            if (a_ptr) {
                a_ptr->IncRef();
            }
            ptr = a_ptr;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class MapCamera;

// One way a camera behaves. Only the destructor slot is declared.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    // Keeps the camera and the state's number.
    TESCameraState(MapCamera* a_camera, std::uint32_t a_id) :
        camera(a_camera), id(a_id)
    {
    }

    virtual ~TESCameraState();  // 00

    // States come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MapCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// A state that blends from one state to another.
class TransitionState : public TESCameraState
{
public:
    // Starts at rest with no states to blend between.
    TransitionState(MapCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        startRotation(g_identityRotation331d790),
        endRotation(g_identityRotation331d790),
        startTranslation(g_zeroPoint331c458),
        endTranslation(g_zeroPoint331c458),
        zoomTranslation(g_zeroPoint331c458),
        unk6C(0)
    {
    }

    ~TransitionState() override;  // 00

    NiQuaternion                    startRotation;     // 20
    NiQuaternion                    endRotation;       // 30
    NiPoint3                        startTranslation;  // 40
    NiPoint3                        endTranslation;    // 4C
    BSTSmartPointer<TESCameraState> originalState;     // 58
    NiPoint3                        zoomTranslation;   // 60
    std::uint32_t                   unk6C;             // 6C
    BSTSmartPointer<TESCameraState> targetState;       // 70
};
static_assert(offsetof(TransitionState, originalState) == 0x58, "TransitionState::originalState offset");
static_assert(sizeof(TransitionState) == 0x78, "TransitionState size");

namespace MapCameraStates
{
    // guess: the state in which the map is browsed. Its constructor is not reconstructed here.
    class World : public TESCameraState
    {
    public:
        World(MapCamera* a_camera);  // callee at 0x997600
        ~World() override;           // 00

        void*        unk20[6];     // 20
        std::uint8_t unk50[0x18];  // 50
        void*        unk68;        // 68
        bool         unk70;        // 70
    };
    static_assert(sizeof(World) == 0x78, "World size");

    // The state in which the map closes.
    class Exit : public TESCameraState
    {
    public:
        // Exit is state 1.
        Exit(MapCamera* a_camera) :
            TESCameraState(a_camera, 1)
        {
        }

        ~Exit() override;  // 00
    };
    static_assert(sizeof(Exit) == 0x20, "Exit size");

    // The state that blends between two map states.
    class Transition : public TransitionState
    {
    public:
        // Transition is state 2.
        Transition(MapCamera* a_camera, float a_blendSeconds) :
            TransitionState(a_camera, 2),
            blendSeconds(a_blendSeconds),
            unk7C(false),
            unk80(0)
        {
        }

        ~Transition() override;  // 00

        float         blendSeconds;  // 78
        bool          unk7C;         // 7C
        std::uint32_t unk80;         // 80
    };
    static_assert(sizeof(Transition) == 0x88, "Transition size");
}

template <class T>
class NiPointer;
class NiNode;

class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;  // 00
    virtual void Unk_03();  // 03

    // Creates the camera's four states.
    void CreateStates();  // compared: 0x996390

    std::uint8_t                                 unk38[0x30];  // 38
    BSTSmartPointer<MapCameraStates::World>      unk68[2];     // 68
    BSTSmartPointer<MapCameraStates::Exit>       unk78;        // 78
    BSTSmartPointer<MapCameraStates::Transition> unk80;        // 80
};
static_assert(offsetof(MapCamera, unk68) == 0x68, "MapCamera::unk68 offset");
static_assert(offsetof(MapCamera, unk80) == 0x80, "MapCamera::unk80 offset");
