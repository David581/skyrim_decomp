// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RemoveRagdollHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24); RemoveRagdollHandler::Handle_140722AB0
// RemoveRagdollHandler: GUESS(low) STANDIN
// HandleTarget, HandleTarget::loadedState, HandleTarget::GetRagdollOwner, LoadedState, RagdollOwner, FindLoadedActor, IsInstantRemoval, g_removalQueue3242650, QueueRemoval, RemoveNow: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class LoadedState;
class RagdollOwner;

class HandleTarget
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused0A();
    virtual void Unused0B();
    virtual void Unused0C();
    virtual void Unused0D();
    virtual void Unused0E();
    virtual void Unused0F();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused1A();
    virtual void Unused1B();
    virtual void Unused1C();
    virtual void Unused1D();
    virtual void Unused1E();
    virtual void Unused1F();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused2A();
    virtual void Unused2B();
    virtual void Unused2C();
    virtual void Unused2D();
    virtual void Unused2E();
    virtual void Unused2F();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unused39();
    virtual void Unused3A();
    virtual void Unused3B();
    virtual void Unused3C();
    virtual void Unused3D();
    virtual void Unused3E();
    virtual void Unused3F();
    virtual void Unused40();
    virtual void Unused41();
    virtual void Unused42();
    virtual void Unused43();
    virtual void Unused44();
    virtual void Unused45();
    virtual void Unused46();
    virtual void Unused47();
    virtual void Unused48();
    virtual void Unused49();
    virtual void Unused4A();
    virtual void Unused4B();
    virtual void Unused4C();
    virtual void Unused4D();
    virtual void Unused4E();
    virtual void Unused4F();
    virtual void Unused50();
    virtual void Unused51();
    virtual void Unused52();
    virtual void Unused53();
    virtual void Unused54();
    virtual void Unused55();
    virtual void Unused56();
    virtual void Unused57();
    virtual void Unused58();
    virtual void Unused59();
    virtual void Unused5A();
    virtual void Unused5B();
    virtual void Unused5C();
    virtual void Unused5D();
    virtual void Unused5E();
    virtual void Unused5F();
    virtual void Unused60();
    virtual void Unused61();
    virtual void Unused62();
    virtual void Unused63();
    virtual void Unused64();
    virtual void Unused65();
    virtual void Unused66();
    virtual void Unused67();
    virtual void Unused68();
    virtual void Unused69();
    virtual void Unused6A();
    virtual void Unused6B();
    virtual void Unused6C();
    virtual void Unused6D();
    virtual void Unused6E();
    virtual void Unused6F();
    virtual RagdollOwner* GetRagdollOwner();  // 0x380

    std::uint8_t unknown08[0x58];  // 08
    LoadedState* loadedState;  // 60
};

class RemovalQueue;

extern RemovalQueue* g_removalQueue3242650;

void* FindLoadedActor(LoadedState* state);  // external
bool IsInstantRemoval();  // external
void QueueRemoval(RemovalQueue* queue, RagdollOwner* owner);  // external
void RemoveNow(RagdollOwner* owner, bool force, void* extra);  // external

class RemoveRagdollHandler
{
public:
    bool Handle(HandleTarget* target);  // compared: 0x7ce8c0
};
