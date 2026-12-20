// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessagePlayIdle, MovementMessage, MovementMessage::~MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedStringCI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IdleData, IdleCallback, IdleCallbackPtr, Slot00, Slot01, IncRef: GUESS(low)
// refCount, pad0C, data, unk00, ptr, idleEvent, idleData, callback: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessage
{
public:
    MovementMessage() : refCount(0U) {}
    virtual ~MovementMessage();  // external

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // external
    ~BSFixedString();  // external

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BSFixedStringCI : public BSFixedString
{
public:
    BSFixedStringCI(const BSFixedStringCI& a_other) : BSFixedString(a_other) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x08, "BSFixedStringCI size");

struct IdleData
{
    IdleData(const IdleData& a_other);  // external
    ~IdleData();  // external

    std::uint8_t unk00[0x88];  // 00
};
static_assert(sizeof(IdleData) == 0x88, "IdleData size");

class IdleCallback
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void IncRef();  // 02
};

struct IdleCallbackPtr
{
    IdleCallbackPtr(const IdleCallbackPtr& a_other) :
        ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            a_other.ptr->IncRef();
        }
    }

    IdleCallback* ptr;  // 00
};
static_assert(sizeof(IdleCallbackPtr) == 0x08, "IdleCallbackPtr size");

class MovementMessagePlayIdle : public MovementMessage
{
public:
    MovementMessagePlayIdle(
        const BSFixedStringCI& a_idleEvent,
        const IdleData&        a_idleData,
        const IdleCallbackPtr& a_callback);  // compared: 0x121a870

    BSFixedStringCI idleEvent;  // 10
    IdleData        idleData;   // 18
    IdleCallbackPtr callback;   // A0
};
static_assert(offsetof(MovementMessagePlayIdle, idleEvent) == 0x10, "idleEvent offset");
static_assert(offsetof(MovementMessagePlayIdle, idleData) == 0x18, "idleData offset");
static_assert(offsetof(MovementMessagePlayIdle, callback) == 0xA0, "callback offset");
static_assert(sizeof(MovementMessagePlayIdle) == 0xA8, "MovementMessagePlayIdle size");
