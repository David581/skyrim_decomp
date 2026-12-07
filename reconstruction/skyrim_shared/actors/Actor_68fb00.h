// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetUpTalkingActivatorActor, AIProcess::SetTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, TESForm::AddChange, TESObjectREFR::GetHandle, ObjectRefHandle, AIProcess, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::native, TESObjectREFR::unk08, TESObjectREFR::unk2C, TESObjectREFR::refCount, Actor::unk30, TESObjectREFR::Slot01 to TESObjectREFR::Slot09, CreateRefHandle17e640, g_emptyHandle219e55c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct ObjectRefHandle
{
    std::uint32_t native;
};

class AIProcess
{
public:
    void SetTarget(Actor* a_owner, const ObjectRefHandle& a_handle);
};

class TESObjectREFR;

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern ObjectRefHandle g_emptyHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeBits);

    ObjectRefHandle GetHandle()
    {
        ObjectRefHandle handle;
        if ((refCount & 0x3FF) == 0) {
            handle = g_emptyHandle219e55c;
        } else {
            CreateRefHandle17e640(handle, this);
        }
        return handle;
    }

    std::uint8_t  unk08[0x20];
    std::uint32_t refCount;
    std::uint8_t  unk2C[0x4];
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "ref count word offset");

class Actor : public TESObjectREFR
{
public:
    TESObjectREFR* SetUpTalkingActivatorActor(TESObjectREFR* a_speaker);

    std::uint8_t unk30[0xC8];
    AIProcess*   currentProcess;
};
