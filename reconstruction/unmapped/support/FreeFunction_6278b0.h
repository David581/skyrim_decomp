// Source exposure: mixed (the pinned image listing; run-time type information, community headers, sibling sources and CrashLogger PDB names through the included headers and the merged units named below).
// Code origin: original reconstruction from the pinned image listing; the included headers bring the event sources and the scene.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, BGSTerrainManager, PlayerCharacter, SceneGraph, NiCamera, VATS, BGSSaveLoadGame, ShadowSceneNode, GarbageCollector, TESQuest, BGSStoryTeller, SkyrimVM, BSWin32GamerProfile, NavMeshObstacleManager, BSPathManager, ProcessLists, ModelLoader: GUESS(low) STANDIN; the class names of the merged units that have these functions, partial views with what the function uses
// ResumeMasterFileLoads, UpdateFadeNodesForAttachedCells, UpdateDistantLandBlending, ClearCommandQueue, GetWorldTerrainManager, GetWorldSpace, ToggleLoadingMenu, UpdateNearbyActors, QInstance, ReleaseDeferredObjects, GetWorldObject, UpdateCameraInWater, GetInstance: GUESS(low); the names that merged units give these callees
// GetCurrentLocation, GetLevel, BGSWaterUpdateI, worldspaceFormIDMap, formIDMap, saveLoadChanges, SceneGraph::camera, BGSStoryTeller::infoClearQuests: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, GetScriptEventSourceHolder, BSTEventSource, TESLoadGameEvent, BSTArray, NiPoint3, TES, GridCellArray, gridCells, g_tes32303b8: from bsmain/TES_1a4c20.h, skyrim/magic/ActorMagicCaster_5bfdd0.h and the headers it includes, labelled there
// GetGridCells, TerrainWorldSpace, NiCamera::worldTranslate, WorldHeader, WorldPart, WorldObject, Singleton32113e8, BGSWaterCollisionManager, kStateBit6, SaveTable, SaveFormIDMap, BlendingGridCellArray, LoadingTES, GetTES, SlotNN, unkNN, FunctionNN, ReleaseAndWait11f3b30, g_*: GUESS(low)
// capacity, freeCount, freeIndex, sentinel, entries, formIDToIndex, indexToFormID, nextIndex, constructedFiles, constructedForms, queuedSubBuffers, formData, flags340: GUESS(low); the shapes after the merged skyrim_shared/saveload/BGSSaveLoadGame_618000.h
// CalcKeepInstance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged skyrim_shared/quest/TESQuest_3d04d0.h names it
// queuedStartQuests, runningQuests, queuedStopQuests: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flag, a_position, a_arg, a_arg3, a_arg4, a_value, a_index, a_text, a_level, a_open, a_location, a_processLists, a_pathManager, a_tryOnly, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/TES_1a4c20.h"
#include "skyrim/magic/ActorMagicCaster_5bfdd0.h"

class BGSLocation;

// The loaded cells and the world, with the functions that the included partial views of these classes leave out.
class BlendingGridCellArray : public GridCellArray
{
public:
    void UpdateDistantLandBlending();  // callee at 0x2275f0
};

class LoadingTES : public TES
{
public:
    void ResumeMasterFileLoads();            // callee at 0x1a46a0
    void UpdateFadeNodesForAttachedCells();  // callee at 0x1a8080

    BlendingGridCellArray* GetGridCells() const { return static_cast<BlendingGridCellArray*>(gridCells); }
};

// The world, with the functions above.
inline LoadingTES* GetTES() { return static_cast<LoadingTES*>(g_tes32303b8); }

class ModelLoader
{
public:
    void Function197870(bool a_flag);  // callee at 0x197870
};

class VATS
{
public:
    void ClearCommandQueue();  // callee at 0x808760
};

class BGSTerrainManager
{
public:
    void Function5160c0(const NiPoint3* a_position, std::int32_t* a_flag);  // callee at 0x5160c0
};

// A world space with the function that the included partial view of TESWorldSpace leaves out.
class TerrainWorldSpace : public TESWorldSpace
{
public:
    BGSTerrainManager* GetWorldTerrainManager();  // callee at 0x30db20
};

class PlayerCharacter
{
public:
    TerrainWorldSpace* GetWorldSpace() const;       // callee at 0x2f3e00
    BGSLocation*       GetCurrentLocation() const;  // callee at 0x2f3b70
    std::uint16_t      GetLevel() const;            // callee at 0x6797a0
};

// The camera and the scene of the world. Partial views: the merged headers with the whole classes declare NiPoint3 and
// NiPointer again, which the header of the event sources brings in too.
class NiCamera
{
public:
    std::uint64_t unk000;          // 000
    std::uint64_t unk008;          // 008
    std::uint64_t unk010;          // 010
    std::uint64_t unk018;          // 018
    std::uint64_t unk020;          // 020
    std::uint64_t unk028;          // 028
    std::uint64_t unk030;          // 030
    std::uint64_t unk038;          // 038
    std::uint64_t unk040;          // 040
    std::uint64_t unk048;          // 048
    std::uint64_t unk050;          // 050
    std::uint64_t unk058;          // 058
    std::uint64_t unk060;          // 060
    std::uint64_t unk068;          // 068
    std::uint64_t unk070;          // 070
    std::uint64_t unk078;          // 078
    std::uint64_t unk080;          // 080
    std::uint64_t unk088;          // 088
    std::uint64_t unk090;          // 090
    std::uint64_t unk098;          // 098
    NiPoint3      worldTranslate;  // 0A0
};
static_assert(offsetof(NiCamera, worldTranslate) == 0xA0, "NiCamera::worldTranslate offset");

class SceneGraph
{
public:
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    NiCamera*     camera;  // 128
};
static_assert(offsetof(SceneGraph, camera) == 0x128, "SceneGraph::camera offset");

class ProcessLists;

// A hash table of the engine, of whatever it holds.
struct SaveTable
{
    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(SaveTable) == 0x30, "SaveTable size");

// Gives the forms of a save short numbers.
struct SaveFormIDMap
{
    SaveTable     formIDToIndex;  // 00
    SaveTable     indexToFormID;  // 30
    std::uint32_t nextIndex;      // 60
    std::uint32_t unk64;          // 64
};
static_assert(sizeof(SaveFormIDMap) == 0x68, "SaveFormIDMap size");

// The state of loading and saving. The merged skyrim_shared/saveload/BGSSaveLoadGame_618000.h has the whole class, over
// another BSTArray header; the members here follow it.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kStateBit6 = 0x40;

    BSTArray<void*> unk000;               // 000
    BSTArray<void*> unk018;               // 018
    SaveFormIDMap   worldspaceFormIDMap;  // 030
    SaveTable       unk098;               // 098
    SaveTable       unk0C8[3];            // 0C8
    SaveTable       unk158;               // 158
    SaveTable       constructedFiles;     // 188
    BSTArray<void*> constructedForms[3];  // 1B8
    std::uint64_t   unk200;               // 200
    SaveTable       queuedSubBuffers[3];  // 208
    SaveFormIDMap   formIDMap;            // 298
    BSTArray<void*> unk300;               // 300
    BSTArray<void*> formData;             // 318
    void*           saveLoadChanges;      // 330
    void*           unk338;               // 338
    std::uint32_t   flags340;             // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "BGSSaveLoadGame::flags340 offset");

class NavMeshObstacleManager
{
public:
    void Function4ca020();  // callee at 0x4ca020
};

class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0
};

class GarbageCollector
{
public:
    void Function64eb80(std::uint32_t a_arg);  // callee at 0x64eb80
};

class ShadowSceneNode
{
public:
    void Function150d410(void* a_arg);  // callee at 0x150d410
};

// The two bases of the world object that a reference finds through its cell.
class WorldHeader
{
public:
    virtual ~WorldHeader();  // 00

    std::uint64_t unk08;  // 08
};

class WorldPart
{
public:
    virtual void Slot00();               // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual void Slot04();               // 04
    virtual void Slot05();               // 05
    virtual void Slot06(float a_value);  // 06

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    bool          unk28;  // 28
};

class WorldObject : public WorldHeader, public WorldPart
{
};

class TESQuest
{
public:
    void CalcKeepInstance();  // callee at 0x3d04d0
};

// The merged skyrim_shared/quest/BGSStoryTeller_53baf0.h has the whole class, over another BSTArray header.
class BGSStoryTeller
{
public:
    void Function53bcf0();  // callee at 0x53bcf0

    std::uint64_t       unk00;              // 00
    std::uint64_t       unk08;              // 08
    BSTArray<void*>     queuedStartQuests;  // 10
    BSTArray<void*>     runningQuests;      // 28
    BSTArray<TESQuest*> queuedStopQuests;   // 40
    BSTArray<TESQuest*> infoClearQuests;    // 58
};
static_assert(offsetof(BGSStoryTeller, infoClearQuests) == 0x58, "BGSStoryTeller::infoClearQuests offset");

class SkyrimVM
{
public:
    void Function9e1ac0();  // callee at 0x9e1ac0
};

class Singleton32113e8
{
public:
    void Functiona66a90(bool a_arg);  // callee at 0xa66a90
};

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI
    {
    public:
        static void UpdateCameraInWater();  // callee at 0x525200
    };
};

class BSWin32GamerProfile
{
public:
    virtual ~BSWin32GamerProfile();                                    // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02(std::uint32_t a_index, const char* a_text);    // 02
    virtual void Slot03(std::uint32_t a_level);                        // 03

    static BSWin32GamerProfile* GetInstance();  // callee at 0xcfac80
};

extern ModelLoader*              g_modelLoader219e5e8;           // data at 0x219e5e8
extern VATS*                   g_vats31a5720;                // data at 0x31a5720
extern PlayerCharacter*        g_player3230778;              // data at 0x3230778
extern SceneGraph*             g_worldSceneGraph;            // data at 0x3230740
extern ProcessLists*           g_processLists219e570;        // data at 0x219e570
extern BGSSaveLoadGame*        g_saveLoadGame3223e18;        // data at 0x3223e18
extern NavMeshObstacleManager* g_obstacleManager21a05a8;     // data at 0x21a05a8
extern GarbageCollector*       g_garbageCollector219e5d0;    // data at 0x219e5d0
extern ShadowSceneNode*        g_shadowSceneNode;            // data at 0x20d68b0
extern BGSStoryTeller*         g_storyTeller;                // data at 0x21a36e8
extern SkyrimVM*               g_skyrimVM21a36e0;            // data at 0x21a36e0
extern Singleton32113e8*       g_singleton32113e8;           // data at 0x32113e8
extern bool                    g_flag3223e6c;                // data at 0x3223e6c
extern const char*             g_text20b0208;                // data at 0x20b0208

void         Function66f6b0(bool a_arg);  // callee at 0x66f6b0
void         Function2c5d10();            // callee at 0x2c5d10
void         ToggleLoadingMenu(bool a_open, BGSLocation* a_location, bool a_arg3, bool a_arg4);  // callee at 0x1a6540
void         UpdateNearbyActors(ProcessLists* a_processLists);                                   // callee at 0x77e220
bool         ReleaseAndWait11f3b30(BSPathManager* a_pathManager);                                // callee at 0x11f3b30
void         ReleaseDeferredObjects(bool a_tryOnly);                                             // callee at 0xeec730
WorldObject* GetWorldObject(PlayerCharacter* a_ref);                                             // callee at 0x407aa0
void         Function62eb90();                                                                   // callee at 0x62eb90

// Tells the listeners that a game was loaded; the event carries nothing.
struct TESLoadGameEvent
{
};

void Function6278b0();  // compared: 0x6278b0
