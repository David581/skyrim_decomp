// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; names of the public New Vegas sibling decompilation through the merged unit; CrashLogger PDB names; merged units).
// Code origin: declarations only; the slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400a0000_1_o2.cpp:177 (names only; CC0-1.0)
// ActorPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view for the units that need InitLoadGame or a base class for the data of one kind of package
// ActorPackageData::SaveGame, ActorPackageData::LoadGame: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged unit skyrim_shared/actors/ActorPackage_6e08a0.h
// ActorPackageData::GetType, Slot02, Slot03, Slot04: GUESS(low); the names of the merged unit skyrim_shared/actors/ActorPackage_6e08a0.h
// ActorPackageLoadFormBuffer, ActorPackageLoadFormBuffer::ActorPackageLoadFormBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorPackageData::InitLoadGame, buffer, package, Slot08, a_buffer, a_package: GUESS(low); the sibling has InitLoadGame in IPackageData and the two members as pBuffer and pPackage
// BGSLoadFormBuffer, BGSLoadGameBuffer, BGSSaveGameBuffer, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
#pragma once

#include <cstdint>

class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class TESPackage;

// What the package data of an actor is set up from: the save of the actor and the package it runs.
class ActorPackageLoadFormBuffer
{
public:
    ActorPackageLoadFormBuffer(BGSLoadFormBuffer* a_buffer, TESPackage* a_package);  // callee at 0x6e13b0

    BGSLoadFormBuffer* buffer;   // 00
    TESPackage*        package;  // 08
};
static_assert(sizeof(ActorPackageLoadFormBuffer) == 0x10, "ActorPackageLoadFormBuffer size");

// What an actor keeps while it runs a package; each type of package has its own class. Partial view up to slot 08.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();                                            // 00
    virtual std::int32_t GetType();                                         // 01
    virtual void         Slot02();                                          // 02
    virtual void         Slot03();                                          // 03
    virtual void         Slot04();                                          // 04
    virtual void         SaveGame(BGSSaveGameBuffer* a_buffer);             // 05
    virtual void         LoadGame(BGSLoadGameBuffer* a_buffer);             // 06
    virtual void         InitLoadGame(ActorPackageLoadFormBuffer* a_buffer);  // 07
    virtual void         Slot08(TESPackage* a_package);                     // 08; guess: gets the data ready for the package
};
static_assert(sizeof(ActorPackageData) == 0x8, "ActorPackageData size");
