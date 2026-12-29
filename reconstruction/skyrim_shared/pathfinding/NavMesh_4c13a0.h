// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; run-time type information of the image; merged units through the included headers; the pinned image listing; momusdigital/fnv_decomp@2b07cb3e and momusdigital/f4_decomp@ac7151ed, their NavMesh::Load read after the match to check the repeated deleted test).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_1_f4.cpp:65 resembles NavMesh::IsDeleted (read after the match; nothing was adapted from it; CC0-1.0)
// AutoMemContext, AutoScrapBuffer, BSTArray, BSTArrayHeapAllocator, BSTSmartPointer, BSIntrusiveRefCounted, QPtr, kScratchAlignment, TESChildCell, TESFile, kEditorIDReadLimit, kFormTextContext, BaseFormComponent: from the included headers, labelled there
// NavMesh, BSNavmesh, BSNavmeshInfoMap, NavMeshInfoMap, TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// NavMesh::Load: CRASHLOGGER_PDB(59818@2026.10.24); slot 06 of the community TESForm
// a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::~BSNavmesh, BSNavmesh::QNavmeshID, NavMesh::~NavMesh, NavMesh::IsDeleted, BSNavmeshInfoMap::~BSNavmeshInfoMap, BSNavmeshInfoMap::a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::extraEdgeInfo, BSNavmesh::doorPortals, BSNavmesh::closedDoors, BSNavmesh::coverArray, BSNavmesh::meshGrid, BSNavmesh::obstacles, BSNavmesh::triangleToObstacleMap, BSNavmesh::unk0F0, BSNavmesh::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); coverArray holds plain indices as in the merged BSNavmesh_11e0480.h, obstacles and the map are plain pointers here
// BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshEdgeExtraInfo, BSNavmeshTriangleDoorPortal, BSNavmeshClosedDoorInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, BSNavmeshVertex::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, traversalFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangleEdgePortal, otherMeshID, triangle, edgeIndex, BSNavmeshEdgeExtraInfo::type, BSNavmeshEdgeExtraInfo::portal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangleDoorPortal::door, BSNavmeshTriangleDoorPortal::owningTriangleIndex, BSNavmeshClosedDoorInfo::door, BSNavmeshClosedDoorInfo::triangleIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshObstacleUndoData, BSPathingCell, BSPathingDoor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSNavmesh::navmeshInfo: GUESS(low); an untyped member there, with the same guess in its comment
// BSNavmeshTriangleEdgePortal::unk07, BSNavmeshGrid::unk24: GUESS(low)
// BSNavmeshInfo, GetNavMeshInfoFixID, GetNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshInfo is a partial view
// BSPathingStreamRead, PathingStreamMasterFileRead: EXE_RTTI; the names in the type descriptors of the two tables
// BSPathingStreamRead::~BSPathingStreamRead, PathingStreamMasterFileRead::PathingStreamMasterFileRead: GUESS(low)
// ReadString, ReadLength, ReadFormID, Slot01 to Slot13: GUESS(low); from what the functions in the table of the master file stream do
// buffer, cursor, file, a_buffer, a_file, a_text, a_length, a_formID, a_stream, a_navmesh: GUESS(low)
// BSNavmesh::Load, SetNavmesh, CreateNavmeshInfo: GUESS(low)
// GetNavMeshInfoMap: GUESS(low); as in the merged unit bsmain/TES_1a9290.h
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 01 to 3A and their parameters are named there too
// FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, FORM, FORM_GROUP, TESBoundObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PrepareLoad, LoadScriptData, TESForm::unk1B, TESForm::unk1C: GUESS(low); as in skyrim_shared/forms/TESForm_262b20.h
// g_tes, kNavMeshLoadContext, kNavMeshForm, kDeletedBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim_shared/forms/BaseFormComponent.h"
#include "skyrim_shared/forms/TESChildCell.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESObjectREFR;

enum class FormType : std::uint8_t;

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

    bool PrepareLoad(TESFile& a_mod);     // callee at 0x1e6900
    void LoadScriptData(TESFile* a_mod);  // callee at 0x1e6640

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// guess: the allocation context that navigation mesh data is counted under.
constexpr std::uint32_t kNavMeshLoadContext = 0x4C;

// The form type number of navigation meshes.
constexpr FormType kNavMeshForm = static_cast<FormType>(0x49);

// The bit index of the deleted flag in the form flags.
constexpr std::uint32_t kDeletedBit = 5;

// The source a navigation mesh is read from.
class BSPathingStreamRead
{
public:
    virtual bool ReadString(BSFixedString& a_text) = 0;    // 00
    virtual void Slot01() = 0;                             // 01
    virtual void Slot02() = 0;                             // 02
    virtual void Slot03() = 0;                             // 03
    virtual bool ReadLength(std::uint32_t& a_length) = 0;  // 04
    virtual void Slot05() = 0;                             // 05
    virtual void Slot06() = 0;                             // 06
    virtual void Slot07() = 0;                             // 07
    virtual void Slot08() = 0;                             // 08
    virtual void Slot09() = 0;                             // 09
    virtual void Slot0A() = 0;                             // 0A
    virtual void Slot0B() = 0;                             // 0B
    virtual bool ReadFormID(std::uint32_t* a_formID) = 0;  // 0C
    virtual void Slot0D();                                 // 0D
    virtual void Slot0E();                                 // 0E
    virtual void Slot0F();                                 // 0F
    virtual ~BSPathingStreamRead() {}                      // 10
    virtual void Slot11() = 0;                             // 11
    virtual void Slot12() = 0;                             // 12
    virtual void Slot13() = 0;                             // 13
};

// Reads a navigation mesh from a subrecord that is already in memory.
class PathingStreamMasterFileRead : public BSPathingStreamRead
{
public:
    PathingStreamMasterFileRead(void* a_buffer, TESFile* a_file) :
        buffer(a_buffer), cursor(a_buffer), file(a_file)
    {}

    bool ReadString(BSFixedString& a_text) override;       // 00
    void Slot01() override;                                // 01
    void Slot02() override;                                // 02
    void Slot03() override;                                // 03
    bool ReadLength(std::uint32_t& a_length) override;     // 04
    void Slot05() override;                                // 05
    void Slot06() override;                                // 06
    void Slot07() override;                                // 07
    void Slot08() override;                                // 08
    void Slot09() override;                                // 09
    void Slot0A() override;                                // 0A
    void Slot0B() override;                                // 0B
    bool ReadFormID(std::uint32_t* a_formID) override;     // 0C
    void Slot11() override;                                // 11
    void Slot12() override;                                // 12
    void Slot13() override;                                // 13

    void*    buffer;  // 08
    void*    cursor;  // 10
    TESFile* file;    // 18
};
static_assert(sizeof(PathingStreamMasterFileRead) == 0x20, "PathingStreamMasterFileRead size");

class BSNavmesh;
class BSNavmeshObstacleUndoData;
class BSPathingCell;
class BSPathingDoor;

// What the info map keeps about one navigation mesh.
class BSNavmeshInfo
{
public:
    void SetNavmesh(BSNavmesh* a_navmesh);  // callee at 0x11eaac0
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A corner of the mesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle of the mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The place in another mesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::int8_t   edgeIndex;    // 06
    std::uint8_t  unk07;        // 07
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal size");

// What lies behind an edge that has no neighbour in its own mesh.
struct BSNavmeshEdgeExtraInfo
{
    std::uint32_t               type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo size");

// A door that stands on a triangle.
struct BSNavmeshTriangleDoorPortal
{
    BSTSmartPointer<BSPathingDoor> door;                 // 00
    std::uint16_t                  owningTriangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal size");

// A closed door and the triangle it blocks.
struct BSNavmeshClosedDoorInfo
{
    BSTSmartPointer<BSPathingDoor> door;           // 00
    std::uint16_t                  triangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo) == 0x10, "BSNavmeshClosedDoorInfo size");

// Sorts the triangles of a mesh into the squares of a grid.
struct BSNavmeshGrid
{
    std::uint32_t                                   gridSize;          // 00
    float                                           columnSectionLen;  // 04
    float                                           rowSectionLen;     // 08
    NiPoint3                                        gridBoundsMin;     // 0C
    NiPoint3                                        gridBoundsMax;     // 18
    std::uint32_t                                   unk24;             // 24
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* gridData;          // 28
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A walkable surface made of triangles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Reads the whole mesh from a stream.
    void Load(BSPathingStreamRead& a_stream);  // callee at 0x11e0480

    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>             vertices;               // 010
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>           triangles;              // 028
    BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator>      extraEdgeInfo;          // 040
    BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator> doorPortals;            // 058
    BSTArray<BSNavmeshClosedDoorInfo, BSTArrayHeapAllocator>     closedDoors;            // 070
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>               coverArray;             // 088
    BSNavmeshGrid                                                meshGrid;               // 0A0
    BSTArray<BSNavmeshObstacleUndoData*, BSTArrayHeapAllocator>  obstacles;              // 0D0
    void*                                                        triangleToObstacleMap;  // 0E8
    BSTArray<void*, BSTArrayHeapAllocator>                       unk0F0;                 // 0F0
    BSTSmartPointer<BSPathingCell>                               parentCell;             // 108
    BSNavmeshInfo*                                               navmeshInfo;            // 110
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
static_assert(offsetof(BSNavmesh, parentCell) == 0x108, "BSNavmesh::parentCell offset");
static_assert(offsetof(BSNavmesh, navmeshInfo) == 0x110, "BSNavmesh::navmeshInfo offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");

class BSNavmeshInfoMap
{
public:
    virtual ~BSNavmeshInfoMap();                                     // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

class NavMeshInfoMap :
    public TESForm,          // 00
    public BSNavmeshInfoMap  // 20
{
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap();  // callee at 0x1a9290
};

extern TES* g_tes;  // address 0x32303b8

class NavMesh :
    public TESForm,       // 000
    public TESChildCell,  // 020
    public BSNavmesh      // 028
{
public:
    ~NavMesh() override;                   // 00
    bool Load(TESFile* a_mod) override;    // 06, compared: 0x4c13a0
    std::uint32_t QNavmeshID() override;   // 01 of BSNavmesh

    // Makes a new entry for this mesh.
    bool CreateNavmeshInfo();  // callee at 0x4b9990

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }
};
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
