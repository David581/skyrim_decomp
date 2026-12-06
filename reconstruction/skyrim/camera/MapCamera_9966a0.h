// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapCamera, TESCamera, TESCameraState: EXE_RTTI
// BSTSmartPointer, BSIntrusiveRefCounted, MapCameraStates, World, Exit, Transition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sharedCount, pointee, released, unk0C, gap08, gap38, worldStates, exitState, transitionState: GUESS(low)
// Adapted bodies: none
// BSTSmartPointer's destructor resembles the intrusive release in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* const released = pointee;
        if (released) {
            // the count is shared between threads; the last releaser deletes the object
            if (_InterlockedDecrement(&released->sharedCount) == 0) {
                delete released;
            }
        }
    }

    T* pointee;
};

class TESCameraState
{
public:
    virtual ~TESCameraState();

    // 08
    long sharedCount;
    std::uint32_t unk0C;
};

namespace MapCameraStates
{
    class World : public TESCameraState
    {
    };

    class Exit : public TESCameraState
    {
    };

    class Transition : public TESCameraState
    {
    };
}

class TESCamera
{
public:
    virtual ~TESCamera();

    // 08
    std::uint8_t gap08[0x30];
};

class MapCamera : public TESCamera
{
public:
    ~MapCamera() override;

    // 38
    std::uint8_t gap38[0x30];
    // 68
    BSTSmartPointer<MapCameraStates::World> worldStates[0x2];
    // 78
    BSTSmartPointer<MapCameraStates::Exit> exitState;
    // 80
    BSTSmartPointer<MapCameraStates::Transition> transitionState;
};
static_assert(0x88 == sizeof(MapCamera), "map camera size");
