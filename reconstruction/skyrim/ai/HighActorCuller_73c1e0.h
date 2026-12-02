// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::~NiPointer matches sibling shape (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HighActorCuller, MobIterOperator, BSFadeNodeCuller, BSMultiBoundNode, BSMultiBound, BSMultiBoundSphere, culler, multiBoundNode, multiBound, multiBoundSphere, _refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseRef, AddRef, g_memoryContext, ptr, unrecovered00, unrecovered08, unrecovered0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext;

struct NiRefObject
{
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void AddRef()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&_refCount);
    }

    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        const std::uint32_t remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long _refCount;              // 08
    std::uint32_t unrecovered0C; // 0C
};
static_assert(offsetof(NiRefObject, _refCount) == 0x08, "NiRefObject::_refCount offset");

struct BSMultiBoundNode : NiRefObject {};
struct BSMultiBound : NiRefObject {};
struct BSMultiBoundSphere : NiRefObject {};

template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    NiPointer& operator=(T* a_other)
    {
        if (ptr != a_other) {
            T* previous = ptr;
            if (a_other != nullptr) {
                a_other->AddRef();
            }
            ptr = a_other;
            if (previous != nullptr) {
                previous->ReleaseRef();
            }
        }
        return *this;
    }

    T* ptr;
};

struct BSFadeNodeCuller
{
    ~BSFadeNodeCuller();

    std::uint8_t unrecovered00[0x128];  // 00
};
static_assert(sizeof(BSFadeNodeCuller) == 0x128, "BSFadeNodeCuller size");

struct MobIterOperator
{
    virtual ~MobIterOperator() {}

    std::uint8_t unrecovered08[0x08];  // 08
};
static_assert(sizeof(MobIterOperator) == 0x10, "MobIterOperator size");

struct HighActorCuller : MobIterOperator
{
    ~HighActorCuller() override;  // compared: 0x73c1e0

    BSFadeNodeCuller culler;                       // 10
    NiPointer<BSMultiBoundNode> multiBoundNode;    // 138
    NiPointer<BSMultiBound> multiBound;            // 140
    NiPointer<BSMultiBoundSphere> multiBoundSphere; // 148
};
static_assert(offsetof(HighActorCuller, culler) == 0x10, "HighActorCuller::culler offset");
static_assert(offsetof(HighActorCuller, multiBoundNode) == 0x138, "HighActorCuller::multiBoundNode offset");
static_assert(offsetof(HighActorCuller, multiBound) == 0x140, "HighActorCuller::multiBound offset");
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "HighActorCuller::multiBoundSphere offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");
