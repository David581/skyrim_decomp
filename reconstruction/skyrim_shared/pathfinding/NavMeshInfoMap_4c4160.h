// Source exposure: mixed (pinned image listing, RTTI and settings, community headers, CrashLogger PDB, public Fallout 4 sibling via project headers and origin check, included headers).
// Code origin: original reconstruction except as listed below. Names labelled in NavMeshInfoMap_4c4160.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavMeshInfoTable_4c4160 iterator, begin and end follow CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT) via bsscript/BSTHashMap_14b0e40.h. GetValue follows GetKey in that project header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_4_f4.cpp:228 resembles const_iterator::operator++ (CC0-1.0), found by origin check.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c10000_1_o2.cpp:611 resembles const_iterator::GetValue (CC0-1.0), found by origin check.
// NavMeshInfoMap, BSNavmeshInfoMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// InitItemImpl, SetAltered, a_set, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, const_iterator, a_rhs, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshInfo, NavMeshInfo::~NavMeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveDuplicateConnections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of NavMeshInfo_4c3380.h
// navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo there
// PathingCell, PathingCell::GetParentSpace: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSNavmeshInfo, BSNavmesh, BSPathingDoor, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// NavMeshLocation_4c4160, x, y, z: GUESS(low)
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfoTraits_4c4160, NavMeshIDSetTraits_4c4160, KeyType, ValueType, EntryType, HashPolicy, StorageType: GUESS(low); policies for the table of the included bscore/BSTScatterTable.h
// NavMeshInfoTable_4c4160, NavMeshIDSet_4c4160, GetValue, Remove, Contains, Clear, ReleaseEntries, AlwaysMatch_4c4160, table, entry, last, a_entry, a_last, a_key, a_value, hash, storage, left: GUESS(low)
// DestroyNavMeshID, a_other: GUESS(low)
// AddToCell, RemoveFromCell, CheckConnections, kNavMeshInfoMemContext, kMaxHeight: GUESS(low)
// g_deduplicateConnections, g_validateConnections: GUESS(low); inferred from the calls they control
// g_navMeshInfosToRemove: GUESS(low)
// unk00, unk28, unk43: GUESS(low)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 01 to 3A and their parameters are named there too
// FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESObjectREFR, TESFile, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSReadWriteLock, _writerThread, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESForm::SetInitialized: GUESS(low)
// NavmeshInfoArray, unk1B, unk1C: GUESS(low)
// AutoMemContext, BSScrapArray, BSTScatterTable, BaseFormComponent, MemoryManager, Setting: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/forms/BaseFormComponent.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class BSNavmesh;
class BSNavmeshInfo;
class BSPathingDoor;
class NavmeshInfoArray;
struct BSCompressedNavmeshBounds;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t;

// A record of the game's data.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                                       // 00
    void                   InitializeDataComponent() override;                 // 01
    void                   ClearDataComponent() override;                      // 02
    void                   CopyComponent(BaseFormComponent* a_rhs) override;             // 03
    virtual void           InitializeData();                                   // 04
    virtual void           ClearData();                                        // 05
    virtual bool           Load(TESFile* a_mod);                               // 06
    virtual bool           LoadPartial(TESFile* a_mod);                        // 07
    virtual bool           LoadEdit(TESFile* a_mod);                           // 08
    virtual TESForm*       CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool           AddChange(std::uint32_t a_changeFlags);             // 0A
    virtual void           RemoveChange(std::uint32_t a_changeFlags);          // 0B
    virtual bool           FindInFileFast(TESFile* a_mod);                     // 0C
    virtual bool           CheckSaveGame(BGSSaveFormBuffer* a_buf);            // 0D
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                 // 0E
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                 // 0F
    virtual void           InitLoadGame(BGSLoadFormBuffer* a_buf);             // 10
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);           // 11
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                   // 12
    virtual void           InitItemImpl();                                     // 13
    virtual TESFile*       GetDescriptionOwnerFile() const;                    // 14
    virtual FormType       GetSavedFormType() const;                           // 15
    virtual void           GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool           GetKnown() const;                                   // 17
    virtual bool           GetRandomAnim() const;                              // 18
    virtual bool           GetPlayable() const;                                // 19
    virtual bool           IsHeadingMarker() const;                            // 1A
    virtual bool           GetDangerous() const;                               // 1B
    virtual bool           QHasCurrents() const;                               // 1C
    virtual bool           GetObstacle() const;                                // 1D
    virtual bool           QIsLODLandObject() const;                           // 1E
    virtual bool           GetOnLocalMap() const;                              // 1F
    virtual bool           GetMustUpdate() const;                              // 20
    virtual void           SetOnLocalMap(bool a_set);                          // 21
    virtual bool           GetIgnoredBySandbox() const;                        // 22
    virtual void           SetDelete(bool a_set);                              // 23
    virtual void           SetAltered(bool a_set);                             // 24
    virtual void           SaveObjectBound();                                  // 25
    virtual void           LoadObjectBound(TESFile* a_mod);                    // 26
    virtual bool           IsBoundObject() const;                              // 27
    virtual bool           IsObject() const;                                   // 28
    virtual bool           IsMagicItem() const;                                // 29
    virtual bool           IsWater() const;                                    // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t  GetRefCount() const;                                // 2D
    virtual const char*    GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void           Copy(TESForm* a_srcForm);                           // 2F
    virtual bool           BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void           CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char*    GetFormEditorID() const;                            // 32
    virtual bool           SetFormEditorID(const char* a_str);                 // 33
    virtual bool           IsParentForm();                                     // 34
    virtual bool           IsParentFormTree();                                 // 35
    virtual bool           IsFormTypeChild(FormType a_type);                   // 36
    virtual bool           Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void           SetFormID(std::uint32_t a_id, bool a_updateFile);   // 38
    virtual const char*    GetObjectTypeName() const;                          // 39
    virtual bool           QAvailableInGame() const;                           // 3A

    void SetInitialized(bool a_set);  // callee at 0x1e60b0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A lock for many readers or one writer. Not used here: a partial view for its size.
class BSReadWriteLock
{
private:
    std::uint32_t _writerThread;  // 00
    // volatile: the lock word that several threads change with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Where a path runs: a cell of a world space, or an interior. Partial view: no members.
class PathingCell
{
public:
    TESForm* GetParentSpace() const;  // callee at 0x4e0230
};

struct NavMeshLocation_4c4160
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What the game knows about a navigation mesh that need not be loaded.
class NavMeshInfo
{
public:
    ~NavMeshInfo();                     // callee at 0x4c28a0
    void RemoveDuplicateConnections();  // callee at 0x4c3380

    std::uint32_t              navMeshID;            // 00
    NavMeshLocation_4c4160     approxLocation;       // 04
    BSPathingDoor**            connectedDoorsArray;  // 10
    std::uint32_t*             adjacentMeshesArray;  // 18
    std::uint16_t              connectedDoorCount;   // 20
    std::uint16_t              adjacentMeshCount;    // 22
    float                      preferredPercent;     // 24
    BSNavmesh*                 navMesh;              // 28, null while the mesh is not loaded
    BSCompressedNavmeshBounds* bounds;               // 30
    PathingCell*               pathingCell;          // 38
    std::uint16_t              preferredStartIndex;  // 40
    std::uint8_t               uiFlags;              // 42
    std::uint8_t               unk43[5];             // 43
};
static_assert(offsetof(NavMeshInfo, navMesh) == 0x28, "NavMeshInfo::navMesh offset");
static_assert(offsetof(NavMeshInfo, pathingCell) == 0x38, "NavMeshInfo::pathingCell offset");
static_assert(sizeof(NavMeshInfo) == 0x48, "NavMeshInfo size");

// The table that finds an info by the form ID of its mesh.
struct NavMeshInfoTraits_4c4160
{
    typedef std::uint32_t KeyType;
    typedef NavMeshInfo* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Lets every entry with the right key be removed.
struct AlwaysMatch_4c4160
{
    template <class V>
    bool operator()(const V&) const
    {
        return true;
    }
};

// A hash map around the engine's chained table.
template <class Traits>
class NavMeshInfoTable_4c4160
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // Walks the used entries of the table.
    class const_iterator
    {
    public:
        const_iterator(EntryType* a_entry, EntryType* a_last) : entry(a_entry), last(a_last) {}

        // An unbound iterator leaves the output unchanged, as in BSTHashMap_14b0e40.h GetKey.
        // At 0x4c4160 the null case skips the value load before advancing.
        void GetValue(ValueType& a_value) const
        {
            if (entry) {
                a_value = entry->Value;
            }
        }

        // Goes to the next used entry.
        const_iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }

        bool operator!=(const const_iterator& a_rhs) const { return entry != a_rhs.entry; }

        EntryType* entry;  // 00
        EntryType* last;   // 08
    };

    // The first used entry.
    const_iterator begin() const
    {
        EntryType* entry = nullptr;
        EntryType* last = nullptr;
        if (table.kStorage.pTable) {
            last = table.kStorage.pTable + table.uiSize;
            bool found = false;
            entry = table.kStorage.pTable;
            while (!found && entry < last) {
                if (entry->pNext) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return const_iterator(entry, last);
    }

    // One past the last entry.
    const_iterator end() const
    {
        EntryType* const last = table.kStorage.pTable ? table.kStorage.pTable + table.uiSize : nullptr;
        return const_iterator(last, last);
    }

    // Takes a key out of the map; tells whether it was there.
    bool Remove(KeyType a_key)
    {
        return table.ConditionalRemoveAt(BSTScatterTable<Traits>::HashOf(a_key), a_key, AlwaysMatch_4c4160());
    }

    std::uint64_t           unk00;  // 00
    BSTScatterTable<Traits> table;  // 08
};
static_assert(sizeof(NavMeshInfoTable_4c4160<NavMeshInfoTraits_4c4160>) == 0x30, "NavMeshInfoTable_4c4160 size");

// The table that holds form IDs of meshes and nothing else.
struct NavMeshIDSetTraits_4c4160
{
    typedef std::uint32_t KeyType;
    typedef SetValue ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Ends the life of a stored form ID. A set passes the key twice, once as the value.
void DestroyNavMeshID(const std::uint32_t& a_key, const std::uint32_t& a_other);  // callee at 0x29d020

// A set of form IDs.
class NavMeshIDSet_4c4160 : public BSTScatterTable<NavMeshIDSetTraits_4c4160>
{
public:
    // Tells whether a key is in the set.
    bool Contains(std::uint32_t a_key) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        EntryType* const storage = kStorage.pTable;
        kStorage.Free(storage);
    }

    // Destroys the entries in use, then releases the storage.
    void Clear()
    {
        EntryType* entry = kStorage.pTable;
        if (entry) {
            std::uint32_t left = uiSize;
            while (left--) {
                if (entry->pNext) {
                    DestroyNavMeshID(entry->Key, entry->Key);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
            ReleaseEntries();
            kStorage.pTable = nullptr;
            uiSize = 0;
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }
};
static_assert(sizeof(NavMeshIDSet_4c4160) == 0x28, "NavMeshIDSet_4c4160 size");

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;
    // guess: a mesh further up or down than this has no usable location.
    static constexpr float kMaxHeight = 1.0e14f;

    ~NavMeshInfoMap() override;            // 00
    void InitItemImpl() override;          // 13, compared: 0x4c4160
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void AddToCell(NavMeshInfo* a_info);       // callee at 0x4c6ce0
    void RemoveFromCell(NavMeshInfo* a_info);  // callee at 0x4c6f30
    void CheckConnections();                   // callee at 0x4c5d80

    std::uint64_t                                     unk28;                                // 28
    std::uint8_t                                      precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                              updateAll;                            // 78
    NavMeshInfoTable_4c4160<NavMeshInfoTraits_4c4160> infoMap;                              // 80
    std::uint8_t                                      ckNavMeshInfoMap[0x30];               // B0
    BSReadWriteLock                                   mapLock;                              // E0
    bool                                              init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(offsetof(NavMeshInfoMap, init) == 0xE8, "NavMeshInfoMap::init offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");

extern Setting             g_deduplicateConnections;  // data at 0x20b31a0
extern Setting             g_validateConnections;     // data at 0x20b3038
extern NavMeshIDSet_4c4160 g_navMeshInfosToRemove;    // data at 0x20b31d8
