// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureGuardExecState, IProcedureTreeExecState: EXE_RTTI
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveGame, SaveTypeKey, GetTypeKey, Slot00..Slot12, nestedState, saveBuffer, hasNested, typeKey: GUESS(low)
#pragma once

#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t componentSize, std::uint32_t version);
    // Writes the identity of a polymorphic saved object so a load can recreate its type.
    void SaveTypeKey(const void* typeKey, bool flag);
};

class IProcedureTreeExecState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    // slot 19: where the state's type key is kept
    virtual const void* const* GetTypeKey();
    // slot 20
    virtual void SaveGame(BGSSaveGameBuffer& saveBuffer);
};

class BGSProcedureGuardExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer& saveBuffer) override;

    // 08
    IProcedureTreeExecState* nestedState;
};
