// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// PlayerCameraTransitionState::SetTargets, InterpolationType: SYMBOLS(tesv-2013-map)
// PlayerCameraTransitionState, TESCameraState, BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount, IncRef, DecRef, camera, id, transitionFrom, transitionTo, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// transitionFrom, transitionTo as BSTSmartPointer: SYMBOLS(tesv-2013-map); the sibling-build prototype of SetTargets takes these smart pointers
// TESCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// operator=, operator bool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declares these offsets with other widths
// ptr, object, old, a_from, a_to, a_duration, a_type: GUESS(low)
// unk24, unk3C, unk3D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESCamera;

struct BSIntrusiveRefCounted
{
    // Atomically increments the reference count and returns the new value.
    std::uint32_t IncRef() const
    {
        // volatile: the cast keeps the community declaration's volatile reference count
        return static_cast<std::uint32_t>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    // Atomically decrements the reference count and returns the new value.
    std::uint32_t DecRef() const
    {
        // volatile: the cast keeps the community declaration's volatile reference count
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)));
    }

    // volatile: the community declaration of this reference count is volatile
    mutable volatile std::uint32_t _refCount;  // 0
};

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(offsetof(TESCameraState, camera) == 0x10, "TESCameraState::camera offset");

template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference on the other pointer's object, then drops the reference on the old one, when they differ.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* object = a_rhs.ptr;
        T* old = ptr;
        if (object != old) {
            if (object) {
                object->IncRef();
            }
            ptr = object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Returns whether an object is held.
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class PlayerCameraTransitionState : public TESCameraState
{
public:
    enum class InterpolationType : std::uint32_t
    {
    };

    void SetTargets(const BSTSmartPointer<TESCameraState>& a_from, const BSTSmartPointer<TESCameraState>& a_to, std::uint32_t a_duration, InterpolationType a_type);

    std::uint32_t                   unk20;           // 20
    std::uint32_t                   unk24;           // 24
    BSTSmartPointer<TESCameraState> transitionFrom;  // 28
    BSTSmartPointer<TESCameraState> transitionTo;    // 30
    InterpolationType               unk38;           // 38
    bool                            unk3C;           // 3C
    bool                            unk3D;           // 3D
};
static_assert(offsetof(PlayerCameraTransitionState, unk24) == 0x24, "PlayerCameraTransitionState::unk24 offset");
static_assert(offsetof(PlayerCameraTransitionState, transitionFrom) == 0x28, "PlayerCameraTransitionState::transitionFrom offset");
static_assert(offsetof(PlayerCameraTransitionState, unk3C) == 0x3C, "PlayerCameraTransitionState::unk3C offset");
