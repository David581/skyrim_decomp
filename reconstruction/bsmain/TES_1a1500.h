// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: the merged bsmain/TES_1a18a0.h declares TES without the sky and this function, and the merged bscore/ScrapHeapUse_1b2d50.h declares the scrap heap scope without its constructor.
// TES, gridCells, interiorCell, sky, worldSpace, Sky, root, moonsRoot, auroraRoot, auroraDBHandle, extLightingOverride, currentRoom, previousRoom, lightingTransition, lightingTransitionTimer, currentClimate, currentWeather, lastWeather, defaultWeather, overrideWeather, region: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// atmosphere, stars, sun, clouds, masser, secunda, precip, skyColor, unk174, unk178, unk180, windSpeed, windAngle, NiColor, TESObjectCELL, TESWorldSpace, GridCellArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::GetSkyCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// JobList, JobList::QueueJob, JobList::Submit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, GetThreadScrapHeap, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScrapHeapUse_1b2d50, Functioncdfe00, Functioncdfe10, SetUpOnce, JobScope, Reset, Functionebb120, TES::Function1a1500, a_delta, a_state, a_unk, a_waitFor, a_flag, a_callback, a_userData, a_name, a_list: GUESS(low)
// UpdateLock1b2d00, tes, a_tes: GUESS(low)
// BSSpinLock: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// g_secondsSinceLastFrame3275608, g_updateTime219e5f0: GUESS(low)
// g_jobList219e7d8, g_jobList219e7e0, g_lock219f1e8, g_object21a05d8, Object21a05d8, Function7dc990, g_object21a05b8, Object21a05b8, Function3fc0f0, g_memoryManager, g_memoryManagerState: GUESS(low)
// Function2b9750, Function2b9b90, Function2b9d60, Function2b9d90, Function2ba000, Function227750, Function2b79a0, Function2b7ba0, Functionfd8dd0, Function105dac0, Function5250f0: GUESS(low)
// NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FinishCellUpdate, a_cell: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

class BGSLightingTemplate;
class TESClimate;
class TESRegion;
class TESWeather;
class TESObjectCELL;

class ScrapHeap
{
public:
    void Functioncdfe00();  // callee at 0xcdfe00
    void Functioncdfe10();  // callee at 0xcdfe10
};

class MemoryManager
{
public:
    void       SetUpOnce(std::uint32_t* a_state);         // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_unk);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;       // 0x369a810
extern std::uint32_t g_memoryManagerState;  // 0x369ac98

// guess: a scope that counts as one user of the thread's scrap heap.
class ScrapHeapUse_1b2d50
{
public:
    // Adds one user of the calling thread's scrap heap.
    ScrapHeapUse_1b2d50()
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Functioncdfe00();
    }

    // Takes that user off again.
    ~ScrapHeapUse_1b2d50()
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Functioncdfe10();
    }
};

class JobList
{
public:
    void QueueJob(void (*a_callback)(void*), void* a_userData, const char* a_name);  // callee at 0xebb070
    void Functionebb120(std::uint32_t a_flag);                                      // callee at 0xebb120
    void Submit(JobList* a_waitFor, bool a_flag);                                   // callee at 0xebb1b0
    void Reset();                                                                   // callee at 0xebb1d0
};

// Brackets the calls that queue jobs on a list.
class JobScope
{
public:
    explicit JobScope(JobList* a_list);  // callee at 0xebb430
    ~JobScope();                         // callee at 0xebb440
};

class GridCellArray
{
public:
    void Function227750(float a_delta, JobList* a_list);  // callee at 0x227750
};

class TESObjectCELL
{
public:
    void Function2b9750(float a_delta);                        // callee at 0x2b9750
    void Function2b9b90(JobList* a_list);                      // callee at 0x2b9b90
    void Function2b9d60(JobList* a_list, JobList* a_waitFor);  // callee at 0x2b9d60
    void Function2b9d90();                                     // callee at 0x2b9d90
    void Function2ba000(float a_delta);                        // callee at 0x2ba000
};

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();  // callee at 0x311640
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class Sky
{
public:
    virtual ~Sky();  // 00

    void*                root;                     // 008
    void*                moonsRoot;                // 010
    void*                auroraRoot;               // 018
    void*                auroraDBHandle;           // 020
    BGSLightingTemplate* extLightingOverride;      // 028
    std::uint32_t        currentRoom;              // 030
    std::uint32_t        previousRoom;             // 034
    float                lightingTransition;       // 038
    float                lightingTransitionTimer;  // 03C
    TESClimate*          currentClimate;           // 040
    TESWeather*          currentWeather;           // 048
    TESWeather*          lastWeather;              // 050
    TESWeather*          defaultWeather;           // 058
    TESWeather*          overrideWeather;          // 060
    TESRegion*           region;                   // 068
    void*                atmosphere;               // 070
    void*                stars;                    // 078
    void*                sun;                      // 080
    void*                clouds;                   // 088
    void*                masser;                   // 090
    void*                secunda;                  // 098
    void*                precip;                   // 0A0
    NiColor              skyColor[17];             // 0A8
    std::uint32_t        unk174;                   // 174
    std::uint64_t        unk178;                   // 178
    NiColor              unk180;                   // 180
    float                windSpeed;                // 18C
    float                windAngle;                // 190
};
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky::windSpeed offset");

class TES;

extern BSSpinLock g_lock219f1e8;  // data at 0x219f1e8

// guess: holds the global lock of the world update for the length of a scope. The compiler's clean-up calls 0x1b2d00
// for it, which releases that lock and does not read the object.
class UpdateLock1b2d00
{
public:
    // Takes the lock.
    explicit UpdateLock1b2d00(TES* a_tes) : tes(a_tes) { g_lock219f1e8.Lock(0); }

    // Gives the lock back.
    ~UpdateLock1b2d00() { g_lock219f1e8.Unlock(); }

    TES* tes;  // 00; NOTE: original stores the world here and never reads it
};

class TES
{
public:
    void Function1a1500(float a_delta);  // compared: 0x1a1500

    std::uint8_t   unk000[0x78];
    GridCellArray* gridCells;     // 078
    std::uint8_t   unk080[0x40];
    TESObjectCELL* interiorCell;  // 0C0
    std::uint8_t   unk0C8[0x38];
    Sky*           sky;           // 100
    std::uint8_t   unk108[0x40];
    TESWorldSpace* worldSpace;    // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, sky) == 0x100, "TES::sky offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");

class Object21a05d8
{
public:
    void Function7dc990();  // callee at 0x7dc990
};

class Object21a05b8
{
public:
    void Function3fc0f0();  // callee at 0x3fc0f0
};

extern float          g_updateTime219e5f0;             // data at 0x219e5f0
extern float          g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern std::unique_ptr<JobList> g_jobList219e7d8;                // data at 0x219e7d8
extern std::unique_ptr<JobList> g_jobList219e7e0;                // data at 0x219e7e0
extern Object21a05d8* g_object21a05d8;                 // data at 0x21a05d8
extern Object21a05b8* g_object21a05b8;                 // data at 0x21a05b8

void Functionfd8dd0(float a_speed, float a_angle);  // callee at 0xfd8dd0
void Function105dac0(float a_speed, float a_angle);  // callee at 0x105dac0
void Function5250f0(float a_delta);                  // callee at 0x5250f0
void Function2b79a0(void* a_userData);               // job at 0x2b79a0
void Function2b7ba0(void* a_userData);               // job at 0x2b7ba0
