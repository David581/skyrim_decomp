// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_6a4e30, TESForm_6a4e30, BSFixedString_6a4e30, DefaultObjectManager_6a4e30, ActionInput_6a4e30, ActionOutput_6a4e30, BGSActionData_6a4e30, TESActionData_6a4e30, ActionQueue_6a4e30, PathingExtra_6a4e30, PathingRequest_6a4e30, MovementController_6a4e30, SmartPointer_6a4e30, g_actionQueue_6a4e30, GetDefaultObjects_6a4e30, GetFlyTakeOffType_6a4e30, Function6a4e30, GetMovementController, GetPathingRequest, GetType, QueueAction, Copy, data, refCount, ptr, animEvent, targetAnimEvent, unk58, unk00, unk08, unk10, unk50, unk108, unk2E8, unk2F0, unkC19: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor_6a4e30;
class TESForm_6a4e30;

class BSFixedString_6a4e30
{
public:
    ~BSFixedString_6a4e30();
    BSFixedString_6a4e30& Copy(const BSFixedString_6a4e30& a_rhs);

    const char* data;  // 00
};

struct DefaultObjectManager_6a4e30
{
    // Returns the default form in a_slot when initialized, or null otherwise.
    TESForm_6a4e30* GetLoaded(std::uint32_t a_slot) const
    {
        return objectInit[a_slot] ? objects[a_slot] : nullptr;
    }

    std::uint8_t unk00[32];        // 000
    TESForm_6a4e30* objects[372];  // 020
    bool objectInit[372];          // BC0
};
static_assert(offsetof(DefaultObjectManager_6a4e30, objects) == 0x20, "objects offset mismatch");
static_assert(offsetof(DefaultObjectManager_6a4e30, objectInit) == 0xbc0, "objectInit offset mismatch");

class ActionInput_6a4e30
{
public:
    ActionInput_6a4e30(std::uint32_t a_type, Actor_6a4e30* a_actor, TESForm_6a4e30* a_action, void* a_target);
    virtual ~ActionInput_6a4e30();

    std::uint8_t unk08[32];  // 08
};
static_assert(sizeof(ActionInput_6a4e30) == 0x28, "ActionInput_6a4e30 size mismatch");

struct ActionOutput_6a4e30
{
    ActionOutput_6a4e30();

    BSFixedString_6a4e30 animEvent;        // 00
    BSFixedString_6a4e30 targetAnimEvent;  // 08
    std::uint8_t unk10[32];              // 10
};
static_assert(sizeof(ActionOutput_6a4e30) == 0x30, "ActionOutput_6a4e30 size mismatch");

class BGSActionData_6a4e30 : public ActionInput_6a4e30, public ActionOutput_6a4e30
{
public:
    // Constructs action data initialized from the input descriptors.
    BGSActionData_6a4e30(std::uint32_t a_type, Actor_6a4e30* a_actor, TESForm_6a4e30* a_action, void* a_target)
        : ActionInput_6a4e30(a_type, a_actor, a_action, a_target), ActionOutput_6a4e30(), unk58(0)
    {}

    // Destroys the action output strings and base action input.
    ~BGSActionData_6a4e30() override {}

    std::uint32_t unk58;  // 58
};
static_assert(offsetof(BGSActionData_6a4e30, animEvent) == 0x28, "animEvent offset mismatch");
static_assert(offsetof(BGSActionData_6a4e30, unk58) == 0x58, "unk58 offset mismatch");
static_assert(sizeof(BGSActionData_6a4e30) == 0x60, "BGSActionData_6a4e30 size mismatch");

class TESActionData_6a4e30 : public BGSActionData_6a4e30
{
public:
    // Constructs a concrete action data record.
    TESActionData_6a4e30(std::uint32_t a_type, Actor_6a4e30* a_actor, TESForm_6a4e30* a_action, void* a_target)
        : BGSActionData_6a4e30(a_type, a_actor, a_action, a_target)
    {}
};

class ActionQueue_6a4e30
{
public:
    void QueueAction(TESActionData_6a4e30* a_action);
};

struct PathingExtra_6a4e30
{
    std::uint8_t unk00[80];         // 00
    BSFixedString_6a4e30 unk50;       // 50
};
static_assert(offsetof(PathingExtra_6a4e30, unk50) == 0x50, "unk50 offset mismatch");

class PathingRequest_6a4e30
{
public:
    virtual ~PathingRequest_6a4e30();
    virtual std::uint32_t GetType();

    long refCount;                // 08
    std::uint8_t unk0C[252];     // 0C
    PathingExtra_6a4e30* unk108;  // 108
};
static_assert(offsetof(PathingRequest_6a4e30, refCount) == 0x08, "refCount offset mismatch");
static_assert(offsetof(PathingRequest_6a4e30, unk108) == 0x108, "unk108 offset mismatch");

template <class T>
class SmartPointer_6a4e30
{
public:
    // Constructs a null intrusive smart pointer.
    SmartPointer_6a4e30() : ptr(nullptr) {}

    // Decrements the reference count and deletes the object when it reaches zero.
    ~SmartPointer_6a4e30()
    {
        T* old = ptr;
        if (old) {
            // Intrusive reference count decrement on release.
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};

class MovementController_6a4e30
{
public:
    void GetPathingRequest(SmartPointer_6a4e30<PathingRequest_6a4e30>& a_out);
};

class Actor_6a4e30
{
public:
    MovementController_6a4e30* GetMovementController();
    void Function6a4e30();
};

extern ActionQueue_6a4e30* g_actionQueue_6a4e30;

DefaultObjectManager_6a4e30* GetDefaultObjects_6a4e30();
std::uint32_t GetFlyTakeOffType_6a4e30();
