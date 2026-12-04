// Source exposure: mixed (pinned listing, community names and the labelled sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction and the sibling adaptations cited below.
// Adapted bodies: GetLandMaterialType, ResumeMasterFileLoads and CancelMasterFileLoads (author-permission).
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// TES deleting destructor owner and allocation size: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::ScalarDeletingDestructor, DestroyTES, FreeTES: GUESS(low) STANDIN
// Function1a2200, Function1a2200Arg: GUESS(low)
// 0x1a59d0 TES::GetLandMaterialType
// 0x1a46a0 TES::ResumeMasterFileLoads
// 0x1a4670 TES::CancelMasterFileLoads
// 0x1a2200 TES::Function1a2200
// 0x1b4660 TES::ScalarDeletingDestructor
// CI hash: 0x1b4660 ?ScalarDeletingDestructor@TES@@QEAAPEAV1@I@Z
// 0x1a2610 TES::GetWorldSpace
// TESWorldSpace, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::UnloadCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Function30fa00, Function5267c0, dataHandler, a_flag1, a_flag2: GUESS(low)
// Function1b3290, Functioncdd6d0: GUESS(low)
// TESWorldSpace::GetSkyCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_uGridsToLoad, IsAttached: GUESS(low)
// iTempInteriorBufferSize: SYMBOLS(fo4-pdb)
// 0x1a18f0 TES::Function1a18f0
// CI hash: 0x1a18f0 ?Function1a18f0@TES@@QEAAX_N0@Z
// 0x1a1da0 TES::PurgeBufferedCells
// CI hash: 0x1a1da0 ?PurgeBufferedCells@TES@@QEAAXXZ
// 0x1a8080 TES::UpdateFadeNodesForAttachedCells
// CI hash: 0x1a8080 ?UpdateFadeNodesForAttachedCells@TES@@QEAAXXZ
// 0x1ab660 TES::PurgeInteriorBuffer
// CI hash: 0x1ab660 ?PurgeInteriorBuffer@TES@@QEAAI_N@Z
#include "TES.h"
#include "../bscore/MemoryLevelManager.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim_shared/world/GridCellArray_226c40.h"

class TESWorldSpace
{
public:
    void Function30fa00();
    TESObjectCELL* GetSkyCell();
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);
};

void Function5267c0(void* a_arg);

// Both callees are known only by position.
void Function1b3290(TES** a_tes);
void Functioncdd6d0(MemoryManager& a_manager, void* a_ptr) noexcept;

extern TESDataHandler* dataHandler;
extern std::uint32_t   iTempInteriorBufferSize;
extern std::uint32_t   g_uGridsToLoad;

// Return the worldspace containing the current exterior grid.
TESWorldSpace* TES::GetWorldSpace() const
{
    return worldSpace;
}

namespace {
constexpr unsigned kReleaseStorage = 1u;
constexpr std::size_t kTESAllocationSize = 704;
}
unsigned int TES::GetLandMaterialType(const NiPoint3& coord)
{
    TESLandTexture* texture = GetLandTexture(coord);
    return texture ? texture->GetHavokMaterialType() : 0;
}

void TES::ResumeMasterFileLoads() { BGSDynamicPersistenceManager::instance->Resume(); }
void TES::CancelMasterFileLoads() { loader->CancelAllCellLoads(); BGSDynamicPersistenceManager::instance->Pause(); }

bool TES::Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const
{
    if (!a_arg) {
        return false;
    }
    switch (a_arg->kind) {
    case 3:
    case 4:
    case 5:
        return !a_flag;
    case 6:
    case 7:
        return true;
    default:
        return false;
    }
}

// Run the complete destructor, then release the allocation when requested.
TES* TES::ScalarDeletingDestructor(unsigned a_flags)
{
    DestroyTES(this);
    if (a_flags & kReleaseStorage) {
        FreeTES(this, kTESAllocationSize);
    }
    return this;
}

// Detaches the loaded grid, unloads an interior cell that is not buffered and trims the buffer.
void TES::Function1a18f0(bool a_flag1, bool a_flag2)
{
    if (!a_flag1) {
        Function5267c0(nullptr);
    }
    if (!a_flag1 || interiorCell) {
        if (worldSpace) {
            worldSpace->Function30fa00();
        }
    }

    if ((!a_flag1 || interiorCell) && dataHandler) {
        gridCells->DetachAll();
    }

    Function1ab800(a_flag1, false);

    if (interiorCell && !a_flag1) {
        bool buffered = false;
        for (std::uint32_t i = 0; i < iTempInteriorBufferSize; ++i) {
            if (interiorBuffer[i] == interiorCell) {
                buffered = true;
                break;
            }
        }
        if (!buffered) {
            dataHandler->UnloadCell(interiorCell);
        }
    }

    PurgeInteriorBuffer(a_flag1);
    unk134 = 1;

    if (!a_flag1 && !a_flag2) {
        interiorCell = nullptr;
    }
}

// Runs the buffered-cell purge with the memory systems prepared, then hands freed memory back.
void TES::PurgeBufferedCells()
{
    {
        TES* self = this;
        MemoryLevelManager& manager = MemoryLevelManager::Instance();
        MemoryLevelManager::MEM_FREE_DATA data;
        manager.BeginMemoryFree(data, false, true);
        Function1b3290(&self);
        manager.Function6649c0();
        manager.EndMemoryFree(data);
    }
    Functioncdd6d0(MemoryManager::Instance(), nullptr);
}

static inline bool IsAttached(const TESObjectCELL* a_cell)
{
    return a_cell->cellState == TESObjectCELL::CellState::kAttached;
}

// Refreshes every attached cell: the interior, the grid and the sky cell.
void TES::UpdateFadeNodesForAttachedCells()
{
    if (!dataHandler) {
        return;
    }

    if (interiorCell && IsAttached(interiorCell)) {
        interiorCell->Function2bfb10();
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (cell && IsAttached(cell)) {
                cell->Function2bfb10();
            }
        }
    }

    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && IsAttached(skyCell)) {
            skyCell->Function2bfb10();
        }
    }
}

// Unloads the buffered interior cells that nothing holds and returns how many went.
// noinline: own body at 0x1ab660; the image calls it from 0x1a18f0
__declspec(noinline) std::uint32_t TES::PurgeInteriorBuffer(bool a_checkAttached)
{
    std::uint32_t purged = 0;
    for (std::uint32_t i = 0; i < iTempInteriorBufferSize; ++i) {
        TESObjectCELL* cell = interiorBuffer[i];
        if (cell) {
            if ((!a_checkAttached || !interiorCell || cell != interiorCell) && !cell->IsReferenceListLocked()) {
                dataHandler->UnloadCell(interiorBuffer[i]);
                interiorBuffer[i] = nullptr;
                ++purged;
            }
        }
    }
    return purged;
}
