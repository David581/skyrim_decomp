// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState, BSIntrusiveRefCounted: EXE_RTTI
// TransitionState: EXE_RTTI
// zoomDestination: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCameraState::GetRotation, TESCameraState::GetTranslation, Begin, End, Update, BSTSmartPointer, _refCount, _ptr, NiQuaternion, NiPoint3, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TransitionState::SetTargetState, targetState, targetRotation, blendTime, stateBody, gap20, gap40, gap58, gap60, gap78, nextState, blendSeconds, refs: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:113, for the smart pointer assignment (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

struct BSIntrusiveRefCounted
{
    // volatile: updated with interlocked operations in this unit
    volatile std::uint32_t _refCount;
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(void* nextStateOut);
    virtual void GetRotation(NiQuaternion& rotationOut);
    virtual void GetTranslation(NiPoint3& translationOut);

    // 08
    BSIntrusiveRefCounted refs;
    std::uint8_t stateBody[0x14];
};
static_assert(0x20 == sizeof(TESCameraState), "camera state base size");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* const incoming = other._ptr;
        T* const outgoing = _ptr;
        if (incoming != outgoing) {
            if (incoming) {
                // other threads may hold the same state
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&incoming->refs._refCount));
            }
            _ptr = incoming;
            // drop our reference atomically and free the state with the last one
            if (outgoing && _InterlockedDecrement(reinterpret_cast<volatile long*>(&outgoing->refs._refCount)) == 0) {
                delete outgoing;
            }
        }
        return *this;
    }

    T* _ptr;
};

class TransitionState : public TESCameraState
{
public:
    // Aims the transition at nextState: caches where that state looks and stands, and how long the blend takes.
    void SetTargetState(const BSTSmartPointer<TESCameraState>& nextState, float blendSeconds);

    std::uint8_t gap20[0x10];
    // 30
    NiQuaternion targetRotation;
    std::uint8_t gap40[0xC];
    // 4C
    NiPoint3 zoomDestination;
    std::uint8_t gap58[0x4];
    // 5C
    float blendTime;
    std::uint8_t gap60[0x10];
    // 70
    BSTSmartPointer<TESCameraState> targetState;
    std::uint8_t gap78[0x10];
};
static_assert(0x88 == sizeof(TransitionState), "camera transition size");
