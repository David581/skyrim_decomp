// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::SetFaceTarget, from SetFaceTarget_Execute (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:142, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:142
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_3_o2.cpp:357 resembles MovementControllerNPC::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::SetFaceTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// FormType, FormType::ActorCharacter, TESObjectREFR::formType, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, Actor, ActorState1, Actor::actorState1, ActorState1::flyState, MovementControllerNPC, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this command uses, at the offsets of this build
// Actor::Function6a51b0: GUESS(low); declared as in the merged unit skyrim_shared/actors/Actor_674b70.h; returns the actor's movement controller slot
// FaceRequest, FaceRequest::kind, FaceRequest::point, FaceRequest::angle14, FaceRequest::angle18, StateInterface, StateInterface::Slot00, StateInterface::Slot01, StateInterface::Apply, MovementControllerNPC::Slot01, MovementControllerNPC::Slot02, MovementControllerNPC::QueryInterface, kNone, kGround, kFlying, kPerching: GUESS(low)
// BSTSmartPointer::ptr, MovementControllerNPC::refCount, ActorState1::unk00, ActorState1::unk21, TESObjectREFR::unk00, TESObjectREFR::unk1B, Actor::unk60, TESObjectREFR::AsActor, a_request, a_key, a_kind, a_point, a_angle14, a_angle18, target, actor, controller, facing: GUESS(low)
// MovementControllerNPC::IncRef, MovementControllerNPC::DecRef, IsFlying, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IncRef and DecRef are from BSIntrusiveRefCounted there, IsFlying from ActorState
// g_3350900, g_20ced88: GUESS(low); the key of the state interface and the zero point, named by their addresses
// g_format1841d70, g_format1841db0, g_format1841df0, g_format1841e20: GUESS(low); messages, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>
#include <intrin.h>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

class Actor;

class TESObjectREFR
{
public:
    Actor* AsActor();

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x25];  // 1B
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

struct ActorState1
{
    std::uint32_t unk00 : 18;
    std::uint32_t flyState : 3;
    std::uint32_t unk21 : 11;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// Turns the facing towards a point.
struct FaceRequest
{
    FaceRequest(std::uint32_t a_kind, const NiPoint3& a_point, float a_angle14, float a_angle18) :
        kind(a_kind), point(a_point), angle14(a_angle14), angle18(a_angle18)
    {}

    std::uint32_t kind;     // 00
    NiPoint3      point;    // 04
    float         angle14;  // 10
    float         angle18;  // 14
};
static_assert(sizeof(FaceRequest) == 0x18, "FaceRequest size");

class StateInterface
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void Apply(const FaceRequest& a_request);  // 02
};

// The movement controller of an actor, reduced to the lookup this command uses.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                          // 00
    virtual void            Slot01();                          // 01
    virtual void            Slot02();                          // 02
    virtual StateInterface* QueryInterface(const void* a_key);  // 03

    void IncRef() { _InterlockedIncrement(&refCount); }  // the count is shared between threads

    // Gives up one reference and deletes the controller with the last one.
    void DecRef()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) - 1 == 0) {  // the count is shared between threads
            delete this;
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(MovementControllerNPC, refCount) == 0x8, "MovementControllerNPC::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kPerching = 5;

    BSTSmartPointer<MovementControllerNPC>& Function6a51b0();  // callee at 0x6a51b0

    // Whether the actor is in the air.
    bool IsFlying() const { return actorState1.flyState != 0 && actorState1.flyState != kPerching; }

    std::uint8_t unk60[0x68];  // 60
    ActorState1  actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// Returns the reference as an actor when its form type is the actor type, else null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

constexpr std::uint32_t kNone = 0;
constexpr std::uint32_t kGround = 2;
constexpr std::uint32_t kFlying = 3;

extern const char g_3350900;
extern NiPoint3   g_20ced88;

extern ConsoleLog* g_31dfb70;
extern const char  g_format1841d70[];
extern const char  g_format1841db0[];
extern const char  g_format1841df0[];
extern const char  g_format1841e20[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool SetFaceTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36fbe0
};
