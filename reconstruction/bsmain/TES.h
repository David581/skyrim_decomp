// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Code origin: original declarations with the cited sibling adaptations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// BGSDynamicPersistenceManager, instance, Pause, Resume, loader: GUESS(low)
// TES, GetLandMaterialType, NiPoint3, TESLandTexture, GetLandTexture, GetHavokMaterialType, coord: GUESS(low)
// TES::GetWorldSpace: GUESS(low); getter identified by the field it reads
// TESWorldSpace, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00: GUESS(low); unaccessed region before the worldspace pointer
// TES::gridCells, TES::interiorCell, TES::interiorBuffer, TES::unk134, GridCellArray, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PurgeBufferedCells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PurgeInteriorBuffer, TES::UpdateFadeNodesForAttachedCells: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a18f0, TES::Function1ab460, TES::Function1ab800, TES::Function1a5d30, g_tes, unknown80, unknownD0, unknown135: GUESS(low)
#pragma once

#include "../skyrim_shared/world/ExteriorCellLoader.h"
#include <cstddef>
#include <cstdint>
class NiPoint3;
class TESWorldSpace;
class TESLandTexture { public: unsigned int GetHavokMaterialType(); };
class BGSDynamicPersistenceManager { public: static BGSDynamicPersistenceManager* instance; void Pause(); void Resume(); };
extern ExteriorCellLoader* loader;
class GridCellArray;
class TESObjectCELL;
class TESObjectREFR;
// Function1a2200, Function1a2200Arg, kind, a_flag: GUESS(low); the receiver, the argument type and the byte at 0x44 are unidentified
struct Function1a2200Arg { unsigned char unk00[0x44]; unsigned char kind; };
class TES {
public:
    TESWorldSpace* GetWorldSpace() const;
    bool Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const;
    void ResumeMasterFileLoads();
    void CancelMasterFileLoads();
    TESLandTexture* GetLandTexture(const NiPoint3& coord);
    unsigned int GetLandMaterialType(const NiPoint3& coord);
    TES* ScalarDeletingDestructor(unsigned a_flags);
    void Function1a18f0(bool a_flag1, bool a_flag2);
    void Function1a5d30(TESObjectREFR* a_ref, void* a_arg2, void* a_arg3, bool a_arg4, void* a_arg5);
    void Function1ab460(TESObjectCELL* a_cell);
    void Function1ab800(bool a_flag1, bool a_flag2);
    std::uint32_t PurgeInteriorBuffer(bool a_checkAttached);
    void PurgeBufferedCells();
    void UpdateFadeNodesForAttachedCells();

    unsigned char unknown00[0x78];
    GridCellArray* gridCells;         // 078
    unsigned char unknown80[0x40];
    TESObjectCELL* interiorCell;      // 0C0
    TESObjectCELL** interiorBuffer;   // 0C8
    unsigned char unknownD0[0x64];
    unsigned char unk134;             // 134
    unsigned char unknown135[0x13];
    TESWorldSpace* worldSpace;        // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES grid cells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES interior cell offset");
static_assert(offsetof(TES, interiorBuffer) == 0xC8, "TES interior buffer offset");
static_assert(offsetof(TES, unk134) == 0x134, "TES unk134 offset");
extern TES* g_tes;
static_assert(offsetof(TES, worldSpace) == 0x148, "TES worldspace offset");

void DestroyTES(TES* a_world);
void FreeTES(TES* a_world, std::size_t a_size);
