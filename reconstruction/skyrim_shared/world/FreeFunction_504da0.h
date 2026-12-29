// Source exposure: mixed (the pinned image listing and its run-time type information; a sibling decompilation body; the merged unit for 0x5108c0; community declarations through skyrim_shared/forms/TESForm.h).
// Code origin: the request follows the merged unit for 0x5108c0 and the arguments the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_6_o2.cpp:490 (BGSBtoDB::DBTraits::ArgsType::ArgsType; CC0-1.0)
// BGSBtoDB, DBTraits: EXE_RTTI
// ArgsType, pNode, iCellX, iCellY, Diffuse, Normal, BGSTerrainNode::pManager, BGSTerrainManager::pWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TerrainNode504da0, TerrainManager504da0, BlockHolder504da0, ResourceID504da0, LoadResult504da0, BlockDatabase504da0, BlockManager504da0, unk00 to unkC8, entry, database: GUESS(low) STANDIN
// Acquire, Function509e90, Request, reset, Function504da0, kLoaded, kFailed, kPending, kMaxPath504da0, kFolderLength504da0, g_onPending2079500: GUESS(low) STANDIN; as in the merged unit for 0x5108c0
// old, result, found, world, name, the parameters: GUESS(low)
// FileID::file, FileID::ext, ID::dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSResource::ID in bssystem/EntryDBBase_20bd20.h
// Adapted bodies: ArgsType::ArgsType, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_6_o2.cpp:490 (CC0-1.0); reset and Request, from the merged unmapped/support/FreeFunction_5108c0.h (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/TextureQueue_fd6990.h"
#include "../../unmapped/support/FreeFunction_509980.h"
#include "../../unmapped/support/FreeFunction_51cab0.h"
#include "../../unmapped/support/Obj51caf0.h"
#include "../../unmapped/support/Obj51cb20.h"
#include "../forms/TESForm.h"

struct TerrainManager504da0
{
    std::uint64_t unk00;        // 00
    TESForm*      pWorldSpace;  // 08
};
static_assert(offsetof(TerrainManager504da0, pWorldSpace) == 0x08, "pWorldSpace offset");

struct TerrainNode504da0
{
    TerrainManager504da0* pManager;  // 00
};

constexpr std::uint32_t kMaxPath504da0 = 260;
// The database wants the path without the folder it starts with.
constexpr std::uint32_t kFolderLength504da0 = 5;

namespace BGSBtoDB
{
    struct DBTraits
    {
        // What the loader of a block of distant objects gets along with the path: the cell and the two textures of the world.
        struct ArgsType
        {
            ArgsType(TerrainNode504da0* a_node, std::int16_t a_cellX, std::int16_t a_cellY) :
                pNode(a_node),
                iCellX(a_cellX),
                iCellY(a_cellY)
            {
                TESForm* const world = a_node->pManager->pWorldSpace;
                char           name[kMaxPath504da0];
                Obj51caf0::Function51caf0(name, kMaxPath504da0, const_cast<char*>(world->GetFormEditorID()));
                RequestTexture(name, Diffuse, true, false, 3, 0, false);
                Obj51cb20::Function51cb20(name, kMaxPath504da0, const_cast<char*>(world->GetFormEditorID()));
                RequestTexture(name, Normal, true, false, 3, 0, false);
            }

            TerrainNode504da0*        pNode;    // 00
            std::int32_t              iCellX;   // 08
            std::int32_t              iCellY;   // 0C
            TextureEntryHolder_fd6990 Diffuse;  // 10
            TextureEntryHolder_fd6990 Normal;   // 18
        };
        static_assert(sizeof(ArgsType) == 0x20, "BGSBtoDB::DBTraits::ArgsType size");
    };
}

// A counted entry of the database.
class BlockHolder504da0
{
public:
    void reset()
    {
        Entry509980* const old = entry;
        if (old) {
            entry = nullptr;
            Function509980(old);
        }
    }

    Entry509980* entry;  // 00
};

class ResourceID504da0
{
public:
    explicit ResourceID504da0(const char* a_path);  // callee at 0xed3e80

    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};
static_assert(sizeof(ResourceID504da0) == 0x0C, "ResourceID504da0 size");

enum class LoadResult504da0 : std::uint32_t
{
    kLoaded = 0,
    kFailed = 1,
    kPending = 6
};

extern void (*g_onPending2079500)();  // data at 0x2079500

class BlockDatabase504da0
{
public:
    bool             Acquire(const ResourceID504da0& a_id, Entry509980*& a_entry, bool a_create);  // callee at 0x508b40
    LoadResult504da0 Function509e90(const char* a_path, Entry509980* a_entry, BlockHolder504da0& a_out, std::int32_t a_priority, const BGSBtoDB::DBTraits::ArgsType& a_args);  // callee at 0x509e90

    // Asks for the entry of a path and starts its load when nobody has it yet.
    LoadResult504da0 Request(const char* a_path, BlockHolder504da0& a_out, std::int32_t a_priority, const BGSBtoDB::DBTraits::ArgsType& a_args)
    {
        return Request(ResourceID504da0(a_path), a_path, a_out, a_priority, a_args);
    }

    LoadResult504da0 Request(const ResourceID504da0& a_id, const char* a_path, BlockHolder504da0& a_out, std::int32_t a_priority, const BGSBtoDB::DBTraits::ArgsType& a_args)
    {
        LoadResult504da0 result = LoadResult504da0::kFailed;
        Entry509980*     found = nullptr;
        if (Acquire(a_id, found, false)) {
            result = Function509e90(a_path, found, a_out, a_priority, a_args);
            if (result == LoadResult504da0::kPending) {
                g_onPending2079500();
            }
        }
        return result;
    }
};

struct BlockManager504da0
{
    std::uint64_t       unk00;     // 00
    std::uint64_t       unk08;     // 08
    std::uint64_t       unk10;     // 10
    std::uint64_t       unk18;     // 18
    std::uint64_t       unk20;     // 20
    std::uint64_t       unk28;     // 28
    std::uint64_t       unk30;     // 30
    std::uint64_t       unk38;     // 38
    std::uint64_t       unk40;     // 40
    std::uint64_t       unk48;     // 48
    std::uint64_t       unk50;     // 50
    std::uint64_t       unk58;     // 58
    std::uint64_t       unk60;     // 60
    std::uint64_t       unk68;     // 68
    std::uint64_t       unk70;     // 70
    std::uint64_t       unk78;     // 78
    std::uint64_t       unk80;     // 80
    std::uint64_t       unk88;     // 88
    std::uint64_t       unk90;     // 90
    std::uint64_t       unk98;     // 98
    std::uint64_t       unkA0;     // A0
    std::uint64_t       unkA8;     // A8
    std::uint64_t       unkB0;     // B0
    std::uint64_t       unkB8;     // B8
    std::uint64_t       unkC0;     // C0
    std::uint64_t       unkC8;     // C8
    BlockDatabase504da0 database;   // D0
};
static_assert(offsetof(BlockManager504da0, database) == 0xD0, "database offset");

namespace BGSBtoDB
{
    LoadResult504da0 Function504da0(BlockHolder504da0& a_out, TerrainNode504da0* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // compared: 0x504da0
}
