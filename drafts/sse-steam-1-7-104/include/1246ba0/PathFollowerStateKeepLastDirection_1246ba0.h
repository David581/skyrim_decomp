// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointer's copy constructor, destructor and assignment have the usual intrusive-pointer shape also found in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); those bodies were not opened for this unit.
// PathFollowerStateKeepLastDirection, ICheckEndReachedFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathFollowerStateKeepLastDirection::Advance, PathFollowerStateKeepLastDirection::lastMotion, PathFollowerStateKeepLastDirection::endReached, ICheckEndReachedFunctor::IsEndReached, SharedPathData, SharedPathData::references, SharedPathData::AddReference, SharedPathData::Release, PathFollowerContext, PathFollowerContext::source, PathSource, PathSource::sharedData, MotionSample, MotionSample::direction, MotionSample::speed, FollowerStep, FollowerStep::weight, FollowerStep::motion, FollowerStep::sharedWeight, FollowerStep::shared, unk*, UnkNN: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// The saved direction and speed, copied as one block.
struct MotionSample
{
    // 00
    NiPoint3 direction;
    // 0C
    float speed;
};

// Data shared between path users; deleted through its virtual destructor at the last release.
class SharedPathData
{
public:
    virtual ~SharedPathData();  // 00

    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    volatile long references;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) :
        _ptr(other._ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    ~BSTSmartPointer()
    {
        if (_ptr && _ptr->Release() == 0) {
            delete _ptr;
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* const previous = _ptr;
        if (other._ptr != previous) {
            if (other._ptr) {
                other._ptr->AddReference();
            }
            _ptr = other._ptr;
            if (previous && previous->Release() == 0) {
                delete previous;
            }
        }
        return *this;
    }

    // 00
    T* _ptr;
};

class PathSource
{
public:
    // 000
    std::uint8_t unk000[0xF8];
    // 0F8
    BSTSmartPointer<SharedPathData> sharedData;
};

class PathFollowerContext
{
public:
    // 00
    std::uint8_t unk00[0x18];
    // 18
    PathSource* source;
};

// What one step of path following asks the mover to do.
struct FollowerStep
{
    // 00
    float weight;
    // 04
    MotionSample motion;
    // 14
    std::uint8_t unk14[0x14];
    // 28
    float sharedWeight;
    // 2C
    std::uint32_t unk2C;
    // 30
    BSTSmartPointer<SharedPathData> shared;
};

class ICheckEndReachedFunctor
{
public:
    virtual ~ICheckEndReachedFunctor();  // 00
    virtual bool IsEndReached(PathFollowerContext* context);  // 01
};

class PathFollowerStateKeepLastDirection
{
public:
    virtual ~PathFollowerStateKeepLastDirection();

    // Keeps moving along the saved motion and reports whether the end was reached.
    bool Advance(PathFollowerContext* context, FollowerStep* step);  // compared: 0x1246ba0

    // 08
    MotionSample lastMotion;
    // 18
    ICheckEndReachedFunctor* endReached;
};
