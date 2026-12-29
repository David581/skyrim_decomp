// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names of the public Fallout 4 and FNV sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_2_o2.cpp:217 resembles NiTArray::~NiTArray (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESDataHandler, formArrays, regionList, interiorCells, addonNodes, nextID, activeFile, files, compiledFileCollection, regionDataManager, merchantInventory, TESFileCollection, TESRegionList, TESRegionDataManager, NiTArray, NiTArray::capacity, NiTList, NiTList::head, NiTList::tail, BSSimpleList, BSSimpleList::item, BSSimpleList::next, TESForm, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CloseAllRegisteredArchives: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESDataHandler_1c3030.h
// DeleteFileList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged TESFile_1ce6f0.h
// InventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext, BSTArray: from the included headers, labelled there
// DataHandlerSingleton_1b6530, BGSCameraPathManager, Objecf2a0, FormMap_1b6530, FormMapEntry_1b6530, DestroyEntry_1c8150, NiMemFree, g_dataHandler219ded8, g_cameraPathManager31df558, g_formMap21a3808, g_unk2077e68, kDataContext, RemoveAll, Clear, count, base, entries, freeCount, lastFree, key, value, entry, remaining, node, removed, a_entry, a_value, a_files, a_block, kFormTypes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"

class TESDataHandler;
class TESForm;
class TESObjectCELL;
class BGSAddonNode;

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

void NiMemFree(void* a_block);  // callee at 0xeaca30

// The part of the data handler that registers the one instance.
class DataHandlerSingleton_1b6530
{
public:
    ~DataHandlerSingleton_1b6530() { g_dataHandler219ded8 = nullptr; }
};

// A list whose head holds the first item.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();  // callee at 0x1c63b0

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class TESFile
{
public:
    static void DeleteFileList(BSSimpleList<TESFile*>* a_files);  // callee at 0x1ce6f0
};

class TESFileCollection
{
public:
    ~TESFileCollection();  // callee at 0x1c6a00

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection size");

class TESRegionList
{
public:
    virtual ~TESRegionList();  // 00
};

class TESRegionDataManager
{
public:
    virtual ~TESRegionDataManager();  // 00
};

class InventoryChanges
{
public:
    ~InventoryChanges();  // callee at 0x22b850

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges size");

class BGSCameraPathManager
{
public:
    ~BGSCameraPathManager();  // callee at 0x317ec0

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(BGSCameraPathManager) == 0x38, "BGSCameraPathManager size");

class Objecf2a0
{
public:
    void Functionecf2a0();  // callee at 0xecf2a0
};

// An array of the scene library.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray() { NiMemFree(base); }  // 00

    T*            base;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t unk12;     // 12
    std::uint16_t unk14;     // 14
    std::uint16_t unk16;     // 16
};
static_assert(sizeof(NiTArray<void*>) == 0x18, "NiTArray size");

// A list of the scene library.
template <class T>
class NiTList
{
public:
    struct Node
    {
        // NOTE: original clears the item although the node ends here, as in the merged bssystem/ScratchBlocks_eb3930.h.
        ~Node() { item = nullptr; }

        Node* next;   // 00
        Node* unk08;  // 08
        T     item;   // 10
    };

    ~NiTList() { RemoveAll(); }

    void RemoveAll()
    {
        Node* node = head;
        while (node) {
            Node* const removed = node;
            node = node->next;
            delete removed;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    Node*         head;   // 00
    Node*         tail;   // 08
    std::uint32_t count;  // 10
};
static_assert(sizeof(NiTList<void*>) == 0x18, "NiTList size");

struct FormMapEntry_1b6530
{
    std::uint64_t        key;    // 00
    TESForm*             value;  // 08
    FormMapEntry_1b6530* next;   // 10
};
static_assert(sizeof(FormMapEntry_1b6530) == 0x18, "FormMapEntry_1b6530 size");

void DestroyEntry_1c8150(FormMapEntry_1b6530* a_entry, TESForm** a_value);  // callee at 0x1c8150

// The table of all forms by their number.
class FormMap_1b6530
{
public:
    void Clear()
    {
        FormMapEntry_1b6530* entry = entries;
        if (entry) {
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next) {
                    DestroyEntry_1c8150(entry, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint64_t        unk00;      // 00
    std::uint32_t        unk08;      // 08
    std::uint32_t        capacity;   // 0C
    std::uint32_t        freeCount;  // 10
    std::uint32_t        lastFree;   // 14
    std::uint8_t         unk18[16];  // 18
    FormMapEntry_1b6530* entries;    // 28
};
static_assert(offsetof(FormMap_1b6530, entries) == 0x28, "FormMap_1b6530::entries offset");

extern Objecf2a0             g_unk2077e68;                // data at 0x2077e68
extern BGSCameraPathManager* g_cameraPathManager31df558;  // data at 0x31df558
extern FormMap_1b6530*       g_formMap21a3808;            // data at 0x21a3808

// Owns the forms and files of the game.
class TESDataHandler : public DataHandlerSingleton_1b6530
{
public:
    static constexpr std::uint32_t kFormTypes = 0x8A;

    ~TESDataHandler();                  // compared: 0x1b6530
    void CloseAllRegisteredArchives();  // callee at 0x1c3030

    std::uint64_t            unk000[2];               // 000
    BSTArray<TESForm*>       formArrays[kFormTypes];  // 010
    TESRegionList*           regionList;              // D00
    NiTArray<TESObjectCELL*> interiorCells;           // D08
    NiTArray<BGSAddonNode*>  addonNodes;              // D20
    NiTList<void*>           unkD38;                  // D38
    std::uint32_t            nextID;                  // D50
    std::uint32_t            unkD54;                  // D54
    TESFile*                 activeFile;              // D58
    BSSimpleList<TESFile*>   files;                   // D60
    TESFileCollection        compiledFileCollection;  // D70
    std::uint64_t            unkDA0[2];               // DA0
    TESRegionDataManager*    regionDataManager;       // DB0
    InventoryChanges*        merchantInventory;       // DB8
    BSTArray<void*>          unkDC0;                  // DC0
};
static_assert(offsetof(TESDataHandler, regionList) == 0xD00, "TESDataHandler::regionList offset");
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB0, "TESDataHandler::regionDataManager offset");
static_assert(offsetof(TESDataHandler, unkDC0) == 0xDC0, "TESDataHandler::unkDC0 offset");
