// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: NiPointer::~NiPointer, treated as adapted: the origin check reports similarity to the sibling bodies cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorState: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiRefObject, BSHandleRefObject, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor: EXE_RTTI
// Function6b5c30, Function6d33d0, g_player3230778, refWord, unk0C, unk08, unk30, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form base is 0x20 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refWord;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {
    }

    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x90];
};
static_assert(sizeof(TESObjectREFR) == 0xC0, "reference base is 0xC0 bytes");

class Actor;

class ActorState
{
public:
    virtual ~ActorState();

    bool Function6b5c30();
};

class Actor : public TESObjectREFR, public ActorState
{
public:
    bool Function6d33d0(NiPointer<Actor>& out);
};

extern Actor* g_player3230778;
