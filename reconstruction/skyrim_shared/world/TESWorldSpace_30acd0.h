// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: the constructor follows the cited sibling body; InitializeData is written from the pinned image listing (0x30b4e0); the members follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: named in the .cpp; the included headers name those of their helpers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_3_o2.cpp:405 resembles NiRefObject::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:13355 resembles NiRefObject::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// TESWorldSpace::cellMap, TESWorldSpace::persistentCell, TESWorldSpace::terrainManager, TESWorldSpace::climate, TESWorldSpace::flags, TESWorldSpace::unk0A1, TESWorldSpace::parentUseFlags, TESWorldSpace::fixedCenter, TESWorldSpace::fixedPersistentRefMap, TESWorldSpace::mobilePersistentRefs, TESWorldSpace::skyCell, TESWorldSpace::locationMap, TESWorldSpace::portalGraph, TESWorldSpace::unk138, TESWorldSpace::unk140, TESWorldSpace::multiBoundNode, TESWorldSpace::portalSharedNode, TESWorldSpace::parentWorld, TESWorldSpace::lightingTemplate, TESWorldSpace::worldWater, TESWorldSpace::lodWater, TESWorldSpace::lodWaterHeight, TESWorldSpace::unk180, TESWorldSpace::worldMapData, TESWorldSpace::worldMapOffsetData, TESWorldSpace::musicType, TESWorldSpace::minimumCoords, TESWorldSpace::maximumCoords, TESWorldSpace::unk1D0, TESWorldSpace::editorID, TESWorldSpace::defaultLandHeight, TESWorldSpace::defaultWaterHeight, TESWorldSpace::distantLODMult, TESWorldSpace::encounterZone, TESWorldSpace::location, TESWorldSpace::canopyShadowTexture, TESWorldSpace::waterEnvMap, TESWorldSpace::largeRefData, TESWorldSpace::northRotation, TESWorldSpace::maxHeightData, TESWorldSpace::kSmallWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, RE::BSTHashMap, NiPointer, NiRefObject, NiRefObject::DeleteThis, _refCount, _ptr, WORLD_MAP_DATA, WORLD_MAP_OFFSET_DATA, usableWidth, usableHeight, nwCellX, nwCellY, seCellX, seCellY, minHeight, maxHeight, initialPitch, mapScale, mapOffsetX, mapOffsetY, mapOffsetZ: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSEncounterZone, RE::BGSLargeRefData, BGSLightingTemplate, BGSLocation, BGSMusicType, BGSTerrainManager, BSPortalGraph, CellID, NiNode, NiPoint2, RE::ShortPoint, TESClimate, TESObjectCELL, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESWorldSpace::IsDefaultForm: CRASHLOGGER_PDB(59818@2026.10.24); there a function of TESForm, which the included header declares without it
// cellFormIDMap, formIDCellMap, cellFormIDMapFiltered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// overlappedMultiboundMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a pointer to a map there
// size, freeCount, good, sentinel, endOfChain, entries, unk00, unk08, unk20, unk90 to unkF0, unk17C, unk1B4, unk21C, unk34C: GUESS(low)
// InitializeComponent, a_*, kWorldSpace, kMaxCoord, kDefaultLandHeight: GUESS(low)
// TESForm, TESFullName, TESModel, TESTexture, BSTArray, BSString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../forms/TESForm_2636c0.h"

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLocation;
class BGSMusicType;
class BGSTerrainManager;
class TESClimate;
class TESObjectCELL;
class TESWaterForm;

// The base of the scene objects that count their owners.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Drops one owner; the last one deletes the object.
    void DecRef()
    {
        // atomic: the owners live on several threads
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};

// No data members of their own are declared: partial views.
class BSPortalGraph : public NiRefObject {};
class NiNode : public NiRefObject {};

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    // Holds nothing yet.
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    // Gives the held object back and holds nothing.
    NiPointer& operator=(std::nullptr_t)
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRef();
        }
        return *this;
    }

    T* _ptr;  // 00
};

// A chained hash table, which starts without entries. Partial view: the entries are not declared.
template <class Key, class Value>
class BSTHashMap
{
public:
    // The table gets its entries when the first key comes.
    BSTHashMap() : size(0), freeCount(0), good(0), sentinel(&endOfChain), entries(nullptr) {}
    ~BSTHashMap();

    static std::uint32_t endOfChain;  // its address ends every chain

    std::uint64_t  unk00;      // 00
    std::uint32_t  unk08;      // 08
    std::uint32_t  size;       // 0C
    std::uint32_t  freeCount;  // 10
    std::uint32_t  good;       // 14
    std::uint32_t* sentinel;   // 18
    std::uint64_t  unk20;      // 20
    void*          entries;    // 28
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");

// The grid position of a cell.
struct CellID
{
    std::int16_t y;  // 0
    std::int16_t x;  // 2
};

// Two small numbers, none at first.
struct ShortPoint
{
    ShortPoint() : x(0), y(0) {}

    std::int16_t x;  // 0
    std::int16_t y;  // 2
};

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// What the map menu shows of a world.
struct WORLD_MAP_DATA
{
    std::uint32_t usableWidth;   // 00
    std::uint32_t usableHeight;  // 04
    std::int16_t  nwCellX;       // 08
    std::int16_t  nwCellY;       // 0A
    std::int16_t  seCellX;       // 0C
    std::int16_t  seCellY;       // 0E
    float         minHeight;     // 10
    float         maxHeight;     // 14
    float         initialPitch;  // 18
};
static_assert(sizeof(WORLD_MAP_DATA) == 0x1C, "WORLD_MAP_DATA size");

// How the map of a world is moved and scaled.
struct WORLD_MAP_OFFSET_DATA
{
    float mapScale;    // 00
    float mapOffsetX;  // 04
    float mapOffsetY;  // 08
    float mapOffsetZ;  // 0C
};

// The references that are drawn from far away.
class BGSLargeRefData
{
public:
    BGSLargeRefData();  // callee at 0x28feb0
    ~BGSLargeRefData();

    BSTHashMap<CellID, std::uint32_t*> cellFormIDMap;          // 00
    BSTHashMap<std::uint32_t, CellID>  formIDCellMap;          // 30
    BSTHashMap<CellID, std::uint32_t*> cellFormIDMapFiltered;  // 60

    // The community declaration ends here; the space up to the next member of a world belongs to this one.
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
};
static_assert(sizeof(BGSLargeRefData) == 0xF8, "BGSLargeRefData size");

// Gives a component of a form its first values.
inline void InitializeComponent(BaseFormComponent& a_component)
{
    a_component.InitializeDataComponent();
}

// An outside world made of cells.
class TESWorldSpace :
    public TESForm,      // 000
    public TESFullName,  // 020
    public TESModel      // 030
{
public:
    enum Flag : std::uint8_t
    {
        kSmallWorld = 1 << 0,
    };

    static constexpr FormType kWorldSpace = static_cast<FormType>(0x47);
    static constexpr float    kMaxCoord = 3.402823466e+38f;
    static constexpr float    kDefaultLandHeight = -2048.0f;

    TESWorldSpace();            // compared: 0x30acd0
    ~TESWorldSpace() override;  // 00

    // Gives the data of a world without a parent its first values.
    void InitializeData() override  // 04, at 0x30b4e0
    {
        parentWorld = nullptr;
        encounterZone = nullptr;
        location = nullptr;
        flags = 0;
        parentUseFlags = 0;
        if (!IsDefaultForm()) {
            flags |= kSmallWorld;
        }
        unk180 = 0;
        worldMapOffsetData.mapScale = 1.0f;
        worldMapOffsetData.mapOffsetX = 0.0f;
        worldMapOffsetData.mapOffsetY = 0.0f;
        worldMapOffsetData.mapOffsetZ = 0.0f;
        climate = nullptr;
        worldWater = nullptr;
        lodWater = nullptr;
        lodWaterHeight = 0.0f;
        defaultLandHeight = kDefaultLandHeight;
        defaultWaterHeight = 0.0f;
        TESModel::SetModel(nullptr);
        std::memset(&worldMapData, 0, sizeof(worldMapData));
        worldMapData.minHeight = 50000.0f;
        worldMapData.maxHeight = 80000.0f;
        worldMapData.initialPitch = 50.0f;
        musicType = nullptr;
        lightingTemplate = nullptr;
        // NOTE: original sets these two heights a second time, to the same values
        defaultLandHeight = kDefaultLandHeight;
        defaultWaterHeight = 0.0f;
        portalGraph = nullptr;
        unk138 = nullptr;
        unk140 = nullptr;
        InitializeComponent(canopyShadowTexture);
        InitializeComponent(waterEnvMap);
        northRotation = 0.0f;
        distantLODMult = 1.0f;
    }

    bool IsDefaultForm() const;  // callee at 0x1e6620

    BSTHashMap<CellID, TESObjectCELL*>                            cellMap;                  // 058
    TESObjectCELL*                                                persistentCell;           // 088
    BGSTerrainManager*                                            terrainManager;           // 090
    TESClimate*                                                   climate;                  // 098
    std::uint8_t                                                  flags;                    // 0A0
    std::uint8_t                                                  unk0A1;                   // 0A1
    std::uint16_t                                                 parentUseFlags;           // 0A2
    ShortPoint                                                    fixedCenter;              // 0A4
    BSTHashMap<std::uint32_t, BSTArray<NiPointer<TESObjectREFR>>> fixedPersistentRefMap;    // 0A8
    BSTArray<NiPointer<TESObjectREFR>>                            mobilePersistentRefs;     // 0D8
    void*                                                         overlappedMultiboundMap;  // 0F0
    TESObjectCELL*                                                skyCell;                  // 0F8
    BSTHashMap<std::uint32_t, BGSLocation*>                       locationMap;              // 100
    NiPointer<BSPortalGraph>                                      portalGraph;              // 130
    void*                                                         unk138;                   // 138
    void*                                                         unk140;                   // 140
    NiPointer<NiNode>                                             multiBoundNode;           // 148
    NiPointer<NiNode>                                             portalSharedNode;         // 150
    TESWorldSpace*                                                parentWorld;              // 158
    BGSLightingTemplate*                                          lightingTemplate;         // 160
    TESWaterForm*                                                 worldWater;               // 168
    TESWaterForm*                                                 lodWater;                 // 170
    float                                                         lodWaterHeight;           // 178
    std::uint32_t                                                 unk17C;                   // 17C
    std::uint64_t                                                 unk180;                   // 180
    WORLD_MAP_DATA                                                worldMapData;             // 188
    WORLD_MAP_OFFSET_DATA                                         worldMapOffsetData;       // 1A4
    std::uint32_t                                                 unk1B4;                   // 1B4
    BGSMusicType*                                                 musicType;                // 1B8
    NiPoint2                                                      minimumCoords;            // 1C0
    NiPoint2                                                      maximumCoords;            // 1C8
    BSTHashMap<std::uint64_t, void*>                              unk1D0;                   // 1D0
    BSString                                                      editorID;                 // 200
    float                                                         defaultLandHeight;        // 210
    float                                                         defaultWaterHeight;       // 214
    float                                                         distantLODMult;           // 218
    std::uint32_t                                                 unk21C;                   // 21C
    BGSEncounterZone*                                             encounterZone;            // 220
    BGSLocation*                                                  location;                 // 228
    TESTexture                                                    canopyShadowTexture;      // 230
    TESTexture                                                    waterEnvMap;              // 240
    BGSLargeRefData                                               largeRefData;             // 250
    float                                                         northRotation;            // 348
    std::uint32_t                                                 unk34C;                   // 34C
    std::uint8_t*                                                 maxHeightData;            // 350
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");
static_assert(offsetof(TESWorldSpace, worldMapData) == 0x188, "TESWorldSpace::worldMapData offset");
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "TESWorldSpace::largeRefData offset");
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace size");
