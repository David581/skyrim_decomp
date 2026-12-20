// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFlightGrabExecState, BSPathingStreamWrite, PathingStreamSaveGame: EXE_RTTI; the compared function is slot 6 of the BGSProcedureFlightGrabExecState vftable
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// IProcedureTreeExecState: from the merged unit BGSProcedureAcquireExecState_45e700.h, which labels it
// a_buffer, a_context: GUESS(low); the names of that unit
// BGSProcedureFlightGrabExecState::SaveGame, BGSProcedureFlightGrabExecState::target, BGSProcedureFlightGrabExecState::pathObject, BGSProcedureFlightGrabExecState::unk18, BGSProcedureFlightGrabExecState::unk19, PathObject, BSPathingStreamWrite::Slot00 to BSPathingStreamWrite::Slot0B, BSPathingStreamWrite::WriteObject, PathingStreamSaveGame::PathingStreamSaveGame, PathingStreamSaveGame::~PathingStreamSaveGame, PathingStreamSaveGame::Slot00 to PathingStreamSaveGame::Slot0B, PathingStreamSaveGame::WriteObject, PathingStreamSaveGame::buffer, BSTSmartPointer::ptr, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "BGSProcedureAcquireExecState_45e700.h"

class BSIntrusiveRefCounted
{
public:
    // the count is shared across threads
    long _refCount;  // 00
};

// guess: an object of the pathing code; it is counted and deleted through its virtual destructor.
class PathObject : public BSIntrusiveRefCounted
{
public:
    virtual ~PathObject();  // 00
};

// Holds a counted object; drops the count on destruction and deletes the object at zero.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a count on the object.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->_refCount);
        }
    }

    // Drops the count and deletes the object when it reaches zero.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        // the count is shared across threads
        if (old && _InterlockedDecrement(&old->_refCount) == 0) {
            delete old;
        }
    }

    T* ptr;  // 00
};

// Writes pathing data; the first twelve slots are pure in this base.
class BSPathingStreamWrite
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool WriteObject(const BSTSmartPointer<PathObject>& a_object);  // 0C
};

// A pathing stream that writes into a save buffer.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x7ac290
    ~PathingStreamSaveGame();                                      // compared callee: 0x7ac2b0

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B
    bool WriteObject(const BSTSmartPointer<PathObject>& a_object) override;  // 0C

    BGSSaveGameBuffer* buffer;  // 08
};

class BGSProcedureFlightGrabExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;

    ObjectRefHandle target;      // 08
    PathObject*     pathObject;  // 10
    std::uint8_t    unk18;       // 18
    std::uint8_t    unk19;       // 19
};
static_assert(offsetof(BGSProcedureFlightGrabExecState, pathObject) == 0x10, "BGSProcedureFlightGrabExecState::pathObject offset");
static_assert(offsetof(BGSProcedureFlightGrabExecState, unk19) == 0x19, "BGSProcedureFlightGrabExecState::unk19 offset");
