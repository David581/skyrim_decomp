// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// Adapted bodies: NiPointer, BSSimpleList, and MemoryManager::Allocate caller follow community/sibling conventions noted below; reconstructed from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::Mode, Sky::root, Sky::moonsRoot, Sky::auroraRoot, Sky::auroraDBHandle, Sky::extLightingOverride, Sky::currentRoom, Sky::previousRoom, Sky::lightingTransition, Sky::lightingTransitionTimer, Sky::currentClimate, Sky::currentWeather, Sky::lastWeather, Sky::defaultWeather, Sky::overrideWeather, Sky::region, Sky::atmosphere, Sky::stars, Sky::sun, Sky::clouds, Sky::masser, Sky::secunda, Sky::precip, Sky::skyColor, Sky::unk174, Sky::unk178, Sky::unk180, Sky::windSpeed, Sky::windAngle, Sky::fogNear, Sky::fogFar, Sky::fogPower, Sky::fogClamp, Sky::ambientSpecularFresnel, Sky::currentGameHour, Sky::lastWeatherUpdate, Sky::currentWeatherPct, Sky::mode, Sky::skySoundList, Sky::flash, Sky::flashTime, Sky::lastMoonPhaseUpdate, Sky::flags, Sky::currentWeatherImageSpaceMod, Sky::currentWeatherImageSpaceMod2, Sky::lastWeatherImageSpaceMod, Sky::lastWeatherImageSpaceMod2, Sky::directionalAmbientColors, Sky::ambientSpecularTint, Sky::auroraInStart, Sky::auroraIn, Sky::auroraOutStart, Sky::auroraOut, Sky::currentReferenceEffect, Sky::lastReferenceEffect, Sky::effectController, Sky::storedCloudTextures, Sky::storedWorldMapCloudTextures, Sky::skyStaticRefData, NiColor, NiPointer, NiPointer::_ptr, NiRefObject, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, BSSimpleList, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, SkyEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::ctor, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::ctor, NiRefObject::DecRefCount: SYMBOLS(fo4-pdb)
// Sky::Sky: SYMBOLS(tesv-2013-map)
// NiRefObject::m_uiRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ObjectRefHandle, kNullHandle, g_memoryManager, g_memoryManagerState, MemoryManager, AuroraModelHandle, g_defaultSkyColor, g_flashConst1D4, g_auroraInStartDefault, g_auroraInDefault, g_auroraOutStartDefault, g_auroraOutDefault, Function20c650, SkyStaticRefArray, SkyStaticRefData, VFunc, unk1D4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

extern std::uint32_t kNullHandle;

struct NiColor
{
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}
    float red;
    float green;
    float blue;
};
static_assert(sizeof(NiColor) == 0x0C, "NiColor size");

extern NiColor g_defaultSkyColor;
extern float g_flashConst1D4;
extern float g_auroraInStartDefault;
extern float g_auroraInDefault;
extern float g_auroraOutStartDefault;
extern float g_auroraOutDefault;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Reference count is incremented atomically across threads.
        _InterlockedIncrement(&m_uiRefCount);
    }

    void DecRefCount()
    {
        // Reference count is decremented atomically across threads.
        if (_InterlockedDecrement(&m_uiRefCount) == 0) {
            DeleteThis();
        }
    }

    long m_uiRefCount;      // 08
    std::uint32_t unk0C;    // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_object = nullptr) : _ptr(a_object) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSimpleList() : item(nullptr), next(nullptr) {}

    T item;                 // 00
    BSSimpleList<T>* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class SkyStaticRefArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    SkyStaticRefArray() {}
    ~SkyStaticRefArray();
};
static_assert(sizeof(SkyStaticRefArray) == 0x18, "SkyStaticRefArray size");

class BSMultiBoundNode : public NiRefObject {};
class NiNode : public NiRefObject {};
class NiTexture : public NiRefObject {};
class ReferenceEffect : public NiRefObject {};
class BGSLightingTemplate;
class TESClimate;
class TESWeather;
class TESRegion;
class Atmosphere;
class Stars;
class Sun;
class Clouds;
class Moon;
class Precipitation;
class SkySound;
class ImageSpaceModifierInstanceForm;

struct ObjectRefHandle
{
    ObjectRefHandle() : value(0) {}
    ObjectRefHandle& operator=(std::uint32_t a_rhs)
    {
        value = a_rhs;
        return *this;
    }

    std::uint32_t value;
};
static_assert(sizeof(ObjectRefHandle) == 4, "ObjectRefHandle size");

class SkyEffectController
{
public:
    virtual ~SkyEffectController();
};
static_assert(sizeof(SkyEffectController) == 8, "SkyEffectController size");

struct AuroraModelHandle
{
    static void Function20c650(void* a_ptr) noexcept;
    AuroraModelHandle() : unk00(nullptr) {}
    ~AuroraModelHandle()
    {
        Function20c650(unk00);
    }
    void* unk00;
};
static_assert(sizeof(AuroraModelHandle) == 8, "AuroraModelHandle size");

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3,
        kTotal = 4
    };

    Sky();  // compared: 0x410cd0
    virtual ~Sky();

    NiPointer<BSMultiBoundNode> root;                         // 008
    NiPointer<NiNode> moonsRoot;                              // 010
    NiPointer<NiNode> auroraRoot;                             // 018
    AuroraModelHandle auroraModel;                            // 020
    BGSLightingTemplate* extLightingOverride;                 // 028
    ObjectRefHandle currentRoom;                              // 030
    ObjectRefHandle previousRoom;                             // 034
    float lightingTransition;                                 // 038
    float lightingTransitionTimer;                            // 03C
    TESClimate* currentClimate;                               // 040
    TESWeather* currentWeather;                               // 048
    TESWeather* lastWeather;                                  // 050
    TESWeather* defaultWeather;                               // 058
    TESWeather* overrideWeather;                              // 060
    TESRegion* region;                                        // 068
    Atmosphere* atmosphere;                                   // 070
    Stars* stars;                                             // 078
    Sun* sun;                                                 // 080
    Clouds* clouds;                                           // 088
    Moon* masser;                                             // 090
    Moon* secunda;                                            // 098
    Precipitation* precip;                                    // 0A0
    NiColor skyColor[17];                                     // 0A8
    std::uint32_t unk174;                                     // 174
    std::uint64_t unk178;                                     // 178
    NiColor unk180;                                           // 180
    float windSpeed;                                          // 18C
    float windAngle;                                          // 190
    float fogNear;                                            // 194
    float fogFar;                                             // 198
    std::uint32_t unk19C;                                     // 19C
    std::uint32_t unk1A0;                                     // 1A0
    std::uint32_t unk1A4;                                     // 1A4
    float fogPower;                                           // 1A8
    float fogClamp;                                           // 1AC
    float currentGameHour;                                    // 1B0
    float lastWeatherUpdate;                                  // 1B4
    float currentWeatherPct;                                  // 1B8
    Mode mode;                                                // 1BC
    BSSimpleList<SkySound*>* skySoundList;                    // 1C0
    float flash;                                              // 1C8
    std::uint32_t unk1CC;                                     // 1CC
    std::uint32_t flashTime;                                  // 1D0
    float unk1D4;                                             // 1D4
    std::uint32_t lastMoonPhaseUpdate;                        // 1D8
    std::uint32_t flags;                                      // 1DC
    ImageSpaceModifierInstanceForm* currentWeatherImageSpaceMod;   // 1E0
    ImageSpaceModifierInstanceForm* currentWeatherImageSpaceMod2;  // 1E8
    ImageSpaceModifierInstanceForm* lastWeatherImageSpaceMod;      // 1F0
    ImageSpaceModifierInstanceForm* lastWeatherImageSpaceMod2;     // 1F8
    NiColor directionalAmbientColors[3][2];                   // 200
    NiColor ambientSpecularTint;                              // 248
    float ambientSpecularFresnel;                             // 254
    float auroraInStart;                                      // 258
    float auroraIn;                                           // 25C
    float auroraOutStart;                                     // 260
    float auroraOut;                                          // 264
    NiPointer<ReferenceEffect> currentReferenceEffect;        // 268
    NiPointer<ReferenceEffect> lastReferenceEffect;           // 270
    SkyEffectController effectController;                     // 278
    BSTArray<NiPointer<NiTexture>> storedCloudTextures;       // 280
    BSTArray<NiPointer<NiTexture>> storedWorldMapCloudTextures; // 298
    SkyStaticRefArray skyStaticRefData;                       // 2B0
};
static_assert(sizeof(Sky) == 0x2C8, "Sky size");
static_assert(offsetof(Sky, skyStaticRefData) == 0x2B0, "skyStaticRefData offset");
