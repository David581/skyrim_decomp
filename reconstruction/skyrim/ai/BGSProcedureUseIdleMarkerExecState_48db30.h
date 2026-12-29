// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:1627
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureUseIdleMarkerExecState: EXE_RTTI
// BGSProcedureUseIdleMarkerExecState::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESIdleForm, TESObjectREFR: EXE_RTTI
// TESObjectREFR::HasHolders, ObjectRefHandle, kNullHandle219e55c, CreateRefHandle_17e640, GetRefHandle, a_ref: GUESS(low)
// BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSLoadFormBuffer, BGSLoadFormBuffer::LoadDataEndian, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the function uses
// BSPathingRequest, BSTSmartPointer, PathingStreamLoadGame::Stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest::refCount, BSTSmartPointer::ptr, BSTSmartPointer::Release, PathingStreamRead::Slot00 to PathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, a_request, a_object: GUESS(low)
// TESForm: EXE_RTTI
// LookupFormById_1e5860: GUESS(low)
// a_buffer, BGSProcedureUseIdleMarkerExecState::newPackage, BGSProcedureUseIdleMarkerExecState::target, BGSProcedureUseIdleMarkerExecState::currentIdle, BGSProcedureUseIdleMarkerExecState::packageIdleNumber, BGSProcedureUseIdleMarkerExecState::pathRequest, BGSProcedureUseIdleMarkerExecState::skipMovement, PathingStreamRead, PathingStreamRead::ReadRequest, PathingStreamLoadGame: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// a_elementSize, a_id: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSLoadFormBuffer::LoadFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70, declared only
    void LoadFormID(std::uint32_t& a_id);  // callee at 0x637ab0, declared only
};

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    long refCount;  // 08
};
static_assert(offsetof(BSPathingRequest, refCount) == 0x8, "BSPathingRequest::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const next = a_rhs.ptr;
        T* const old = ptr;
        if (next != old) {
            if (next) {
                // the count is shared across threads
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            Release(old);
        }
        return *this;
    }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// Reads pathing objects back from a stream of bytes. Only the slot the function calls is named.
class PathingStreamRead
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void ReadRequest(BSTSmartPointer<BSPathingRequest>& a_request);  // 0D
};

// The same reader on top of a load buffer.
class PathingStreamLoadGame : public PathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x7abae0, declared only
    ~PathingStreamLoadGame();                                     // callee at 0x7abb00, declared only

    PathingStreamRead& Stream() { return *this; }

    BGSLoadFormBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

TESForm* LookupFormById_1e5860(std::uint32_t a_id);  // callee at 0x1e5860, declared only

class TESIdleForm : public TESForm
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool HasHolders() const { return (refCount & kRefCountMask) != 0; }
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle kNullHandle219e55c;

void CreateRefHandle_17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, declared only

// Returns the handle of a reference, or the empty handle when nothing holds the reference.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && !a_ref->HasHolders()) {
        return kNullHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle_17e640(handle, a_ref);
    return handle;
}

class CustomActorPackageData;

class BGSProcedureUseIdleMarkerExecState
{
public:
    virtual ~BGSProcedureUseIdleMarkerExecState();  // 00

    void LoadGame(BGSLoadFormBuffer* a_buffer, CustomActorPackageData* a_customData);  // compared: 0x48db30

    bool                              newPackage;         // 08
    ObjectRefHandle                   target;             // 0C
    TESIdleForm*                      currentIdle;        // 10
    std::int32_t                      packageIdleNumber;  // 18
    BSTSmartPointer<BSPathingRequest> pathRequest;        // 20
    bool                              skipMovement;       // 28
};
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, target) == 0xC, "BGSProcedureUseIdleMarkerExecState::target offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, pathRequest) == 0x20, "BGSProcedureUseIdleMarkerExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureUseIdleMarkerExecState, skipMovement) == 0x28, "BGSProcedureUseIdleMarkerExecState::skipMovement offset");
