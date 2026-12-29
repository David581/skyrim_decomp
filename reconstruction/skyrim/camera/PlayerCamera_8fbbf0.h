// Source exposure: mixed (the pinned image listing; executable RTTI; community declarations; CrashLogger PDB names; sibling sources, through bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; the array's append is the merged one of bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:34 resembles BSTSmallArrayHeapAllocator::QBuffer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// PlayerCamera, TESCamera, TESCameraState, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, SetState, SetCameraRoot, cameraStates, worldFOV, firstPersonFOV, allowAutoVanityMode, isWeapSheathed, tempReturnStates, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFirstPerson, kAutoVanity, kVATS, kFree, kIronSights, kFurniture, kPCTransition, kTween, kAnimated, kThirdPerson, kMount, kBleedout, kDragon, BSTSmartPointer, BSTSmartPointer::get, BGSLoadGameBuffer, GetVersion, a_data, a_size, a_rhs, a_root, a_state, unk<offset>: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSTSmallArrayHeapAllocator: EXE_RTTI
// LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Allocate, Reallocate, Deallocate, QBuffer, QAllocSize, iCapacity, bLocal, pHeap, cLocal, refCount, ptr, LoadValue, LoadGame, ReturnStates8fbbf0, Function8fc200, State, AddCopy, ConstructItems, a_start: GUESS(low)
// kDragonStateVersion, kLateFieldsVersion, state, count, a_buffer, a_swapSize, a_value, a_states, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low); the unk members that the library does not have are guesses too
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"

class NiNode;

// The part of a save that is being read.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01; guess: the version the save was written with

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// The storage of a small array: inline bytes, or a heap block once they no longer fit.
template <std::uint32_t LocalBytes>
class BSTSmallArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return bLocal ? static_cast<void*>(cLocal) : pHeap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iCapacity; }

    std::uint32_t iCapacity : 31;  // 00
    std::uint32_t bLocal : 1;      // 00

    union
    {
        void*        pHeap;
        std::uint8_t cLocal[LocalBytes];
    };  // 08
};

// One way the camera can behave.
class TESCameraState
{
public:
    virtual ~TESCameraState();                           // 00
    virtual void Begin();                                // 01
    virtual void End();                                  // 02
    virtual void Update();                               // 03
    virtual void GetRotation();                          // 04
    virtual void GetTranslation();                       // 05
    virtual void SaveGame();                             // 06
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 07
    virtual void Revert();                               // 08

    long refCount;  // 08
};

// A counted reference.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr) {
            // atomic: the count is shared between threads
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class TESCamera
{
public:
    virtual ~TESCamera();                        // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
    virtual void Update();                       // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

enum CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kAutoVanity = 1,
    kVATS = 2,
    kFree = 3,
    kIronSights = 4,
    kFurniture = 5,
    kPCTransition = 6,
    kTween = 7,
    kAnimated = 8,
    kThirdPerson = 9,
    kMount = 10,
    kBleedout = 11,
    kDragon = 12,

    kTotal = 13
};

// The states to go back to, kept in a small array.
class ReturnStates8fbbf0 : public BSTArray<BSTSmartPointer<TESCameraState>, BSTSmallArrayHeapAllocator<kTotal * sizeof(void*)>>
{
public:
    using State = BSTSmartPointer<TESCameraState>;

    // Appends a copy of a reference; an array that cannot grow stays as it is.
    void AddCopy(const State& a_state)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<kTotal * sizeof(void*)>>(this), QAllocSize(), sizeof(State));
        if (index != 0xFFFFFFFF) {
            ConstructItems(index, 1, a_state);
        }
    }

private:
    // Makes copies of a reference in a run of empty places.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const State& a_state)
    {
        State* item = static_cast<State*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) State(a_state);
            ++item;
        }
    }
};
static_assert(sizeof(ReturnStates8fbbf0) == 0x78, "ReturnStates8fbbf0 size");

// Appends a state; the merged bscore/BSTArray_8fc200.h has it as a member of its own array view.
std::uint32_t Function8fc200(ReturnStates8fbbf0* a_states, TESCameraState* a_state);  // callee at 0x8fc200

class PlayerCamera : public TESCamera
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x8fbbf0

    std::uint64_t                   unk38;                 // 38
    ReturnStates8fbbf0              tempReturnStates;      // 40
    BSTSmartPointer<TESCameraState> cameraStates[kTotal];  // B8
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint32_t unk138;  // 138
    float                           worldFOV;              // 13C
    float                           firstPersonFOV;        // 140
    std::uint32_t unk144;  // 144
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint32_t                   unk158;                // 158
    std::uint32_t                   unk15C;                // 15C
    bool                            allowAutoVanityMode;   // 160
    bool                            unk161;                // 161
    bool                            isWeapSheathed;        // 162
    bool                            unk163;                // 163
    std::uint8_t                    unk164;                // 164
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera::worldFOV offset");
static_assert(offsetof(PlayerCamera, unk164) == 0x164, "PlayerCamera::unk164 offset");
