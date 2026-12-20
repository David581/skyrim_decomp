// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SendTrespassAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::formType, TESObjectREFR::fldobjectReference, Actor::criticalStage, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// AlarmTarget: STANDIN GUESS(low)
// Actor::Function69ff50, Actor::Function67ea40, Actor::Function69ca50, Actor::Function674970, Actor::Function2f0b30, Actor::Function6a5040, Actor::flags204, AlarmTarget::Function683c70, Helper344ca0, unk08, unk1B, unk48, unkA0, unkF4, unk100: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class ActorProcess;

class TESObjectREFR {
public:
    virtual ~TESObjectREFR();
    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x25];
    void*        fldobjectReference;
    std::uint8_t unk48[0x58];
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(TESObjectREFR, fldobjectReference) == 0x40, "fldobjectReference sits at 0x40");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR spans 0xA0 bytes");

class Actor : public TESObjectREFR {
public:
    // Unnamed accessor returning the furniture animation type in use.
    std::int32_t Function69ff50();  // 0x69ff50
    // Unnamed accessor returning the actor's crime faction.
    void* Function67ea40();  // 0x67ea40
    // Unnamed accessor returning the faction relation toward another actor.
    std::int32_t Function69ca50(Actor* other);  // 0x69ca50
    // Unnamed predicate taking a restriction index.
    bool Function674970(std::uint32_t index);  // 0x674970
    // Unnamed accessor returning the actor's display name.
    const char* Function2f0b30();  // 0x2f0b30
    // Unnamed accessor returning the pending landing request.
    std::int32_t Function6a5040();  // 0x6a5040
    std::uint8_t  unkA0[0x50];
    std::int32_t  criticalStage;
    std::uint32_t unkF4;
    ActorProcess* currentProcess;
    std::uint8_t  unk100[0x104];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, criticalStage) == 0xF0, "criticalStage sits at 0xF0");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess sits at 0xF8");
static_assert(offsetof(Actor, flags204) == 0x204, "flags204 sits at 0x204");

struct AlarmTarget {
public:
    // Raises a trespass alarm caused by the given actor.
    void Function683c70(Actor* cause, void* data, std::int32_t arg);  // 0x683c70
};

// Parses the console arguments into the alarm target.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, AlarmTarget** outTarget);  // 0x344ca0

// Sends a trespass alarm caused by the subject actor.
bool SendTrespassAlarm(void* arg1, void* arg2, TESObjectREFR* arg3, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x35fa90
