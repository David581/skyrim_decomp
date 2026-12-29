// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapMenu, LocalMapMenu::InputHandler: EXE_RTTI
// mapMarkers, localCullingProcess, LocalMapCullingProcess, LocalMapCamera, LocalMapCamera::SetMinFrustum, LocalMapCamera::SetExtents, PopulateLocalMapScene, cullingProcess, camera, BSScaleformExternalTexture, SetTextureRenderTarget, MenuControls, MenuControls::RegisterHandler, unk00018: CRASHLOGGER_PDB(59818@2026.10.24)
// maxExtent, minExtent, enabled, NiPoint2, NiPoint3, LocalMapMenu::unk30, LocalMapMenu::unk38, a_width, a_height, a_path, a_handler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declarations
// localMapTexture, menuHandler, registered, localMapMovie, menu, unk0C, unk0D: GUESS(low); after CommonLibSSE-NG, which has them in other places
// GFxValue, BSFixedString, MemoryManager, BSTArrayHeapAllocator_ce0cb0, BSTArrayBase_ce0970: from the included merged headers, labelled there
// GFxMovieView, GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer is declared as in the merged bsscaleform/GFxMovieView_907130.h
// MapMenuMarker: CRASHLOGGER_PDB(59818@2026.10.24); only the name
// MarkerArray_992f30, HandlerPointer_992f30, MenuHandlerBase_992f30, WorldBounds_992f30, TES_992f30: STANDIN GUESS(low); small views for this unit
// LocalMapMenu::LocalMapMenu, LocalMapMenu::Function993570, ~LocalMapMenu, clip, iconDisplay, movie, focus, shown, pending, active, refCount, held, object, bounds, a_object, a_movie, a_menu, a_size, a_other, a_max, a_min, a_target, g_zeroPoint331c658, g_mapFrustumWidth20bc358, g_menuControls31dfd78, g_tes32303b8, g_text1985bb0, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/MemoryManager.h"
#include "bsscaleform/GFxValue.h"

class GFxMovieView;
class MapMenuMarker;

struct NiPoint2
{
    NiPoint2(const NiPoint2& a_other) : x(a_other.x), y(a_other.y) {}

    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The markers of the map.
class MarkerArray_992f30 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_ce0970
{
public:
    ~MarkerArray_992f30();  // callee at 0x995b10
};
static_assert(sizeof(MarkerArray_992f30) == 0x18, "MarkerArray_992f30 size");

class LocalMapCamera
{
public:
    void SetMinFrustum(float a_width, float a_height);                 // callee at 0x248270
    void SetExtents(const NiPoint3& a_max, const NiPoint3& a_min);  // callee at 0x248230

    std::uint8_t unk00[0x38];  // 00
    NiPoint3     maxExtent;    // 38
    NiPoint3     minExtent;    // 44
};
static_assert(sizeof(LocalMapCamera) == 0x50, "LocalMapCamera size");

class LocalMapCullingProcess
{
public:
    LocalMapCullingProcess();   // callee at 0x2482b0
    ~LocalMapCullingProcess();  // callee at 0x248530

    void PopulateLocalMapScene();  // callee at 0x248b60

    std::uint8_t   unk00000[0x30260];  // 00000
    LocalMapCamera camera;             // 30260
    std::uint8_t   unk302B0[0xB0];     // 302B0
};
static_assert(sizeof(LocalMapCullingProcess) == 0x30360, "LocalMapCullingProcess size");

class BSScaleformExternalTexture
{
public:
    BSScaleformExternalTexture();   // callee at 0x116f410
    ~BSScaleformExternalTexture();  // callee at 0x116f430

    void SetTextureRenderTarget(const BSFixedString& a_path, std::uint32_t a_target);  // callee at 0x116f570

    void*         unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    BSFixedString filePath;  // 10
};
static_assert(sizeof(BSScaleformExternalTexture) == 0x18, "BSScaleformExternalTexture size");

// Holds one reference to a Scaleform object.
template <class T>
class GPtr
{
public:
    GPtr() : object(nullptr) {}
    ~GPtr();  // callee at 0x575770

    T* object;  // 00
};

// The base of the handlers of a menu. The image names it; its own virtual functions are only counted here.
class MenuHandlerBase_992f30
{
public:
    MenuHandlerBase_992f30() : refCount(0), registered(false), unk0D(false) {}
    virtual ~MenuHandlerBase_992f30();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_object) { MemoryManager::Instance().Deallocate(a_object, false); }

    long refCount;    // 08
    bool registered;  // 0C
    bool unk0D;       // 0D
};
static_assert(sizeof(MenuHandlerBase_992f30) == 0x10, "MenuHandlerBase_992f30 size");

// Holds one reference to a handler.
template <class T>
class HandlerPointer_992f30
{
public:
    HandlerPointer_992f30() : object(nullptr) {}
    ~HandlerPointer_992f30();  // callee at 0x995d20

    HandlerPointer_992f30& operator=(T* a_object)
    {
        T* const held = object;
        if (a_object != held) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(&a_object->refCount);
            }
            object = a_object;
            // the count is shared across threads
            if (held && _InterlockedDecrement(&held->refCount) == 0) {
                delete held;
            }
        }
        return *this;
    }

    T* object;  // 00
};

class MenuControls
{
public:
    void RegisterHandler(MenuHandlerBase_992f30* a_handler);  // callee at 0x95f4b0
};

struct WorldBounds_992f30
{
    std::uint8_t unk00[0x78];  // 00
    NiPoint3     maxExtent;    // 78
    NiPoint3     minExtent;    // 84
};
static_assert(offsetof(WorldBounds_992f30, minExtent) == 0x84, "WorldBounds_992f30::minExtent offset");

struct TES_992f30
{
    std::uint8_t        unk000[0x2B8];  // 000
    WorldBounds_992f30* bounds;         // 2B8
};
static_assert(offsetof(TES_992f30, bounds) == 0x2B8, "TES_992f30::bounds offset");

extern const NiPoint2 g_zeroPoint331c658;        // data at 0x331c658
extern float          g_mapFrustumWidth20bc358;  // data at 0x20bc358
extern MenuControls*  g_menuControls31dfd78;     // data at 0x31dfd78
extern TES_992f30*    g_tes32303b8;              // data at 0x32303b8
extern const char     g_text1985bb0[];           // data at 0x1985bb0

class LocalMapMenu
{
public:
    class InputHandler : public MenuHandlerBase_992f30
    {
    public:
        explicit InputHandler(LocalMapMenu* a_menu) : menu(a_menu) {}
        ~InputHandler() override;

        LocalMapMenu* menu;  // 10
    };
    static_assert(sizeof(InputHandler) == 0x18, "LocalMapMenu::InputHandler size");

    LocalMapMenu();  // compared: 0x992f30
    ~LocalMapMenu();

    void Function993570(const GPtr<GFxMovieView>& a_movie);  // body at 0x993570, declared only

    MarkerArray_992f30                  mapMarkers;           // 00000
    GFxValue                            unk00018;             // 00018
    NiPoint2                            unk30;                // 00030
    NiPoint2                            unk38;                // 00038
    LocalMapCullingProcess              localCullingProcess;  // 00040
    BSScaleformExternalTexture          localMapTexture;      // 303A0
    GFxValue                            clip;                 // 303B8
    GFxValue                            iconDisplay;          // 303D0
    GPtr<GFxMovieView>                  movie;                // 303E8
    HandlerPointer_992f30<InputHandler> menuHandler;          // 303F0
    std::int32_t                        focus;                // 303F8
    bool                                shown;                // 303FC
    bool                                pending;              // 303FD
    bool                                active;               // 303FE
};
static_assert(offsetof(LocalMapMenu, localMapTexture) == 0x303A0, "LocalMapMenu::localMapTexture offset");
static_assert(offsetof(LocalMapMenu, active) == 0x303FE, "LocalMapMenu::active offset");
static_assert(sizeof(LocalMapMenu) == 0x30400, "LocalMapMenu size");
