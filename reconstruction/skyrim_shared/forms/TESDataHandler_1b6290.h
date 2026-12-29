// Source exposure: mixed (CrashLogger PDB layout; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows generated/crashlogger_pdb/types/TESDataHandler.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFileCollection, BSTArray, NiTList, objectList, formArrays, regionList, interiorCells, addonNodes, badForms, nextID, activeFile, files, compiledFileCollection, smallFiles, masterSave, blockSave, saveLoadGame, autoSaving, exportingPlugin, clearingData, hasDesiredFiles, checkingModels, loadingFiles, dontRemoveIDs, gameSettingsLoadState, regionDataManager, merchantInventory: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTList::head, NiTList::tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here in FileList_1b6290
// TESRegionList_1b6290, TESRegionDataManager_1b6290: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); views of the classes without the suffix
// BGSCameraPathManager, pendingPaths, rootPaths, g_cameraPathManager31df558, ClearArchiveRegistrationListener, g_clearArchiveListener2077e68: GUESS(low); as in the merged skyrim/camera/BGSCameraPath_316990.h and unmapped/support/ClearArchiveRegistrationListener_dbe0.h
// DataHandlerSingleton_1b6290, NiTListItem_1b6290, FileList_1b6290, AddClearArchiveListener_ecf280, g_dataHandler219ded8, item, next, ownsMemory, count, kFormTypes, kMemoryContext, kFirstFormID, kCellGrowBy, unk00, unk08, unkDC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArrayBase_5821b0.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiFormArray_317e60.h"

class BGSAddonNode;
class InventoryChanges;
class TESDataHandler;
class TESFile;
class TESForm;
class TESObjectCELL;
class TESObjectList;

// An engine array; the other array headers have no constructor that a member can use together with a destructor out of line.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // callees at 0x1c64b0 for forms and 0x1c6450 for files
};
static_assert(sizeof(BSTArray<TESForm*>) == 0x18, "BSTArray size");

struct NiTListItem_1b6290;

// A doubly linked list.
template <class T>
class NiTList
{
public:
    NiTList()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }
    ~NiTList();  // callee at 0x1c68a0

    NiTListItem_1b6290* head;   // 00
    NiTListItem_1b6290* tail;   // 08
    std::uint32_t       count;  // 10
};
static_assert(sizeof(NiTList<TESForm*>) == 0x18, "NiTList size");

// A list that keeps its first node in the owner. The merged BSSimpleList headers have it without a constructor.
class FileList_1b6290
{
public:
    FileList_1b6290() : item(nullptr), next(nullptr) {}
    ~FileList_1b6290();  // callee at 0x1c63b0

    TESFile*         item;  // 00
    FileList_1b6290* next;  // 08
};

// The plugin files in use: full ones and light ones.
struct TESFileCollection
{
    TESFileCollection() {}
    ~TESFileCollection();  // callee at 0x1c6a00

    BSTArray<TESFile*> files;       // 00
    BSTArray<TESFile*> smallFiles;  // 18
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection size");

// The merged TESRegionList_2550a0.h has the class, but not where the object is made.
class TESRegionList_1b6290
{
public:
    explicit TESRegionList_1b6290(bool a_ownsMemory);  // callee at 0x2550a0
    virtual ~TESRegionList_1b6290();                   // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void*                 item;        // 08
    TESRegionList_1b6290* next;        // 10
    bool                  ownsMemory;  // 18
};
static_assert(sizeof(TESRegionList_1b6290) == 0x20, "TESRegionList size");

// The merged TESRegionDataManager_251c70.h has the class, but not where the object is made.
class TESRegionDataManager_1b6290
{
public:
    TESRegionDataManager_1b6290();           // callee at 0x251650
    virtual ~TESRegionDataManager_1b6290();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESRegionDataManager_1b6290) == 0x10, "TESRegionDataManager size");

// The camera paths; the merged NiFormArray_317e60.h has the constructor on NiFormArrayPair, with the same members.
class BGSCameraPathManager
{
public:
    BGSCameraPathManager();  // callee at 0x317e60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    NiFormArray                       rootPaths;     // 00
    NiTPrimitiveArray<BGSCameraPath*> pendingPaths;  // 20
};
static_assert(sizeof(BGSCameraPathManager) == 0x38, "BGSCameraPathManager size");
extern BGSCameraPathManager* g_cameraPathManager31df558;  // data at 0x31df558

// Told when the archive registry is cleared; the merged unmapped/support/ClearArchiveRegistrationListener_dbe0.h has the type.
struct ClearArchiveRegistrationListener;
extern ClearArchiveRegistrationListener g_clearArchiveListener2077e68;  // data at 0x2077e68

// Adds a listener for a cleared archive registry.
void AddClearArchiveListener_ecf280(ClearArchiveRegistrationListener& a_listener);  // callee at 0xecf280

// Keeps the one data handler of the game.
class DataHandlerSingleton_1b6290
{
public:
    DataHandlerSingleton_1b6290();
    ~DataHandlerSingleton_1b6290();  // callee at 0x1c67a0

    std::uint8_t unk00;  // 00
};

// Owns every form and the plugin files they come from.
class TESDataHandler : public DataHandlerSingleton_1b6290
{
public:
    static constexpr std::uint32_t kFormTypes = 138;
    static constexpr std::uint32_t kMemoryContext = 0x59;
    static constexpr std::uint32_t kFirstFormID = 0x800;
    static constexpr std::uint16_t kCellGrowBy = 100;

    TESDataHandler();  // compared: 0x1b6290

    TESObjectList*                    objectList;              // 008
    BSTArray<TESForm*>                formArrays[kFormTypes];  // 010
    TESRegionList_1b6290*             regionList;              // D00
    NiTPrimitiveArray<TESObjectCELL*> interiorCells;           // D08
    NiTPrimitiveArray<BGSAddonNode*>  addonNodes;              // D20
    NiTList<TESForm*>                 badForms;                // D38
    std::uint32_t                     nextID;                  // D50
    TESFile*                          activeFile;              // D58
    FileList_1b6290                   files;                   // D60
    TESFileCollection                 compiledFileCollection;  // D70
    bool                              masterSave;              // DA0
    bool                              blockSave;               // DA1
    bool                              saveLoadGame;            // DA2
    bool                              autoSaving;              // DA3
    bool                              exportingPlugin;         // DA4
    bool                              clearingData;            // DA5
    bool                              hasDesiredFiles;         // DA6
    bool                              checkingModels;          // DA7
    bool                              loadingFiles;            // DA8
    bool                              dontRemoveIDs;           // DA9
    std::uint8_t                      gameSettingsLoadState;   // DAA
    TESRegionDataManager_1b6290*      regionDataManager;       // DB0
    InventoryChanges*                 merchantInventory;       // DB8
    BSTArray<TESFile*>                unkDC0;                  // DC0
};
static_assert(offsetof(TESDataHandler, regionList) == 0xD00, "TESDataHandler::regionList offset");
static_assert(offsetof(TESDataHandler, unkDC0) == 0xDC0, "TESDataHandler::unkDC0 offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// The handler can be found as soon as its construction begins.
inline DataHandlerSingleton_1b6290::DataHandlerSingleton_1b6290()
{
    g_dataHandler219ded8 = static_cast<TESDataHandler*>(this);
}
