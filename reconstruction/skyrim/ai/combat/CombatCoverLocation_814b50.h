// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: CombatCoverLocation::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_b_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_b_o2.cpp:1081
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverLocation, CombatObject, BSPathingStreamWrite, PathingStreamSaveGame: EXE_RTTI STANDIN; the pathing stream is declared as in the merged unit CombatPathRequest_8f0e30.h
// BGSSaveGameBuffer::SaveDataEndian, BSPointerHandle, RE::NiPoint3, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function uses
// CombatCoverLocation::SaveGame, CombatObject::SaveGame, CombatCoverEdge, CombatCoverEdge::SaveGame, actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the three offsets at 90, 94 and 98 are a guess
// coverEdge, coverLocation, attackLocation, threatLocation, coverOffset, attackOffset, a_saveGameBuffer: GUESS(low); the Fallout source has CoverEdge, CoverLocation, AttackLocation, ThreatLocation, fCoverOffset, fAttackOffset and apSaveGameBuffer
// BGSSaveGameBuffer::SaveActorReference, BGSSaveGameBuffer::SaveValue: GUESS(low); as in the merged unit skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h
// WriteU16, WriteU32, Slot00..Slot0E, coverHeight, navmesh, triangle, edgeIndex, vertexArray, stance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00, declared only
    void SaveActorReference(const ActorHandle& a_handle, std::uint32_t a_flags);  // callee at 0x442be0, declared only

    // Writes one value whose parts all have the size of the second type, in the save's byte order.
    template <class T, class Part = T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(Part), 0);
    }
};

class BSPathingStreamWrite
{
public:
    virtual bool Slot00();                            // 00
    virtual bool Slot01();                            // 01
    virtual bool Slot02();                            // 02
    virtual bool Slot03();                            // 03
    virtual bool Slot04();                            // 04
    virtual bool WriteU32(std::uint32_t a_value);     // 05
    virtual bool WriteU16(std::uint16_t a_value);     // 06
    virtual bool Slot07();                            // 07
    virtual bool Slot08();                            // 08
    virtual bool Slot09();                            // 09
    virtual bool Slot0A();                            // 0A
    virtual bool WriteNavmeshID(std::uint32_t a_id);  // 0B
    virtual ~BSPathingStreamWrite();                  // 0C, its place is not known
};

// A pathing stream that writes into a save buffer.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290, declared only
    ~PathingStreamSaveGame() override;                            // callee at 0x7ac2b0, declared only

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamSaveGame) == 0x10, "PathingStreamSaveGame size");

struct NavmeshInfo
{
    std::uint32_t id;  // 00
};

// The navmesh edge a cover location lies on.
struct CombatCoverEdge
{
    void SaveGame(BGSSaveGameBuffer* a_saveGameBuffer) const
    {
        a_saveGameBuffer->SaveValue(coverHeight);
        a_saveGameBuffer->SaveValue(unk01);
        a_saveGameBuffer->SaveValue(unk02);
        a_saveGameBuffer->SaveValue(unk03);
        {
            PathingStreamSaveGame stream(a_saveGameBuffer);
            BSPathingStreamWrite& out = stream;  // the calls go through the virtual table, so by way of the base
            const NavmeshInfo* const info = navmesh;
            std::uint32_t            navmeshId = 0;
            if (info) {
                navmeshId = info->id;
            }
            out.WriteNavmeshID(navmeshId);
            out.WriteU16(triangle);
            out.WriteU32(edgeIndex);
            a_saveGameBuffer->SaveValue(unk20);
            a_saveGameBuffer->SaveValue<NiPoint3[2], float>(vertexArray);
            a_saveGameBuffer->SaveValue<NiPoint3, float>(unk3C);
            a_saveGameBuffer->SaveValue<NiPoint3, float>(unk48);
            a_saveGameBuffer->SaveValue(unk54);
        }
    }

    std::uint8_t  coverHeight;     // 00
    std::uint8_t  unk01;           // 01
    std::uint8_t  unk02;           // 02
    std::uint8_t  unk03;           // 03
    NavmeshInfo*  navmesh;         // 08
    std::uint16_t triangle;        // 10
    std::uint32_t unk14;           // 14
    std::uint32_t edgeIndex;       // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    NiPoint3      vertexArray[2];  // 24
    NiPoint3      unk3C;           // 3C
    NiPoint3      unk48;           // 48
    float         unk54;           // 54
};
static_assert(offsetof(CombatCoverEdge, navmesh) == 0x08, "CombatCoverEdge::navmesh offset");
static_assert(offsetof(CombatCoverEdge, triangle) == 0x10, "CombatCoverEdge::triangle offset");
static_assert(offsetof(CombatCoverEdge, vertexArray) == 0x24, "CombatCoverEdge::vertexArray offset");
static_assert(offsetof(CombatCoverEdge, unk54) == 0x54, "CombatCoverEdge::unk54 offset");
static_assert(sizeof(CombatCoverEdge) == 0x58, "CombatCoverEdge size");

class CombatObject
{
public:
    virtual ~CombatObject();

    void SaveGame(BGSSaveGameBuffer* a_saveGameBuffer) const;  // callee at 0x854f80, declared only

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class CombatCoverLocation : public CombatObject
{
public:
    void SaveGame(BGSSaveGameBuffer* a_saveGameBuffer) const;

    ActorHandle GetActorHandle() const { return actor; }

    CombatCoverEdge coverEdge;       // 10
    ActorHandle     actor;           // 68
    NiPoint3        coverLocation;   // 6C
    NiPoint3        attackLocation;  // 78
    NiPoint3        threatLocation;  // 84
    std::uint32_t   stance;          // 90
    float           coverOffset;     // 94
    float           attackOffset;    // 98
};
static_assert(offsetof(CombatCoverLocation, coverEdge) == 0x10, "CombatCoverLocation::coverEdge offset");
static_assert(offsetof(CombatCoverLocation, actor) == 0x68, "CombatCoverLocation::actor offset");
static_assert(offsetof(CombatCoverLocation, attackOffset) == 0x98, "CombatCoverLocation::attackOffset offset");
