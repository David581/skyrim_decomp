// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the constructor body is that of the merged unit BookMenu_905fb0 (0x905fb0, CC0-1.0) with the members named
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BookMenu, SimpleAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI
// BookMenu::bookTextures, BookMenu::book, BookMenu::bookModel, BookMenu::numRenderTargets, BookMenu::pageTexture, BookMenu::pageTextGeo, BookMenu::unk90, BookMenu::closeMenu, BookMenu::isNote, BookMenu::bookInitialized: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager, BSScaleformManager::LoadMovie, UIBlurManager, UIBlurManager::IncrementBlurCount, SendHUDMessage, SendHUDMessage::PushHUDMode, UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEventNotifyControl, BSTEventSink::ProcessEvent, BSTEventSource, BSScaleformExternalTexture, ScaleModeType, animationGraphManager, loadingTask, UI_MENU_FLAGS, kPausesGame, kUsesMenuContext, kDisablePauseMenu, kRequiresUpdate, kTopmostRenderedMenu, kRendersOffscreenTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, NiAVObject, BSGeometry, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructor uses
// CreateBookMenu, kMenuMemoryContext, kBookContext, UI3DSceneManager::Function98ad10, BookMenu::left, BookMenu::right, BookMenu::top, BookMenu::bottom: GUESS(low)
// g_scaleformManager369b060, g_uiSceneManager3230a00, g_global3230018, g_bookMenuMovieName196fe98, g_bookMovieName1816ad8, g_bookHudMode196fea8: GUESS(low)
// CrashLogger gives BookMenu 0x98 bytes; its creator here asks for 0xa8.
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/interface/IMenu.h"
#include "thirdparty/scaleform/GArrayDataBase_e5f480.h"
#include <cstddef>
#include <cstdint>

class SimpleAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();           // callee at 0x556200
    virtual ~SimpleAnimationGraphManagerHolder();  // callee at 0x556240

    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

enum class BSEventNotifyControl : std::uint32_t;
struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // for the book textures at 0x9088e0
};

class BSScaleformExternalTexture;
class NiSourceTexture;

class NiAVObject : public NiRefObject
{
};

class BSGeometry : public NiAVObject
{
};

enum class ScaleModeType : std::uint32_t
{
    kShowAll = 1,
    kNoBorder = 3,
};

class BSScaleformManager
{
public:
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // callee at 0x116fda0
};

class UI3DSceneManager
{
public:
    void Function98ad10(std::uint32_t a_unk);  // callee at 0x98ad10
};

class UIBlurManager
{
public:
    void IncrementBlurCount();  // callee at 0x98ca60
};

class SendHUDMessage
{
public:
    static void PushHUDMode(const char* a_mode);  // callee at 0x935090
};

extern BSScaleformManager* g_scaleformManager369b060;
extern UI3DSceneManager*   g_uiSceneManager3230a00;
extern UIBlurManager*      g_global3230018;

extern const char g_bookMenuMovieName196fe98[];
extern const char g_bookMovieName1816ad8[];
extern const char g_bookHudMode196fea8[];

enum UI_MENU_FLAGS : std::uint32_t
{
    kPausesGame = 1 << 0,
    kUsesMenuContext = 1 << 3,
    kDisablePauseMenu = 1 << 7,
    kRequiresUpdate = 1 << 8,
    kTopmostRenderedMenu = 1 << 9,
    kRendersOffscreenTargets = 1 << 12,
};

// The menu that shows an open book or note.
class BookMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    static constexpr std::uint32_t kBookContext = 10;

    // Loads the menu's movie and the movie drawn on the pages, sets the menu up for reading and blurs the world behind it.
    // Not compared here: the merged unit BookMenu_905fb0 compares the constructor that stands on its own.
    BookMenu()
    {
        g_scaleformManager369b060->LoadMovie(this, uiMovie, g_bookMenuMovieName196fe98, ScaleModeType::kNoBorder, 0.0f);
        g_scaleformManager369b060->LoadMovie(this, book, g_bookMovieName1816ad8, ScaleModeType::kShowAll, 0.0f);
        g_uiSceneManager3230a00->Function98ad10(3);
        menuFlags = kPausesGame | kUsesMenuContext | kDisablePauseMenu | kRequiresUpdate | kTopmostRenderedMenu | kRendersOffscreenTargets;
        inputContext = static_cast<INPUT_CONTEXT_ID>(kBookContext);
        depthPriority = 1;
        SendHUDMessage::PushHUDMode(g_bookHudMode196fea8);
        g_global3230018->IncrementBlurCount();
    }
    ~BookMenu() override;

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_source) override;

    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

    BSTArray<BSScaleformExternalTexture> bookTextures;              // 50
    GPtr<GFxMovieView>                   book;                      // 68
    NiPointer<NiAVObject>                bookModel;                 // 70
    std::uint32_t                        numRenderTargets = 0;      // 78
    NiSourceTexture*                     pageTexture = nullptr;     // 80
    NiPointer<BSGeometry>                pageTextGeo;               // 88
    std::uint32_t                        unk90 = 0;                 // 90
    bool                                 closeMenu = false;         // 94
    bool                                 isNote = false;            // 95
    bool                                 bookInitialized = false;   // 96
    float                                left = 0.0f;               // 98
    float                                right = 1.0f;              // 9C
    float                                top = 0.0f;                // A0
    float                                bottom = 1.0f;             // A4
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(offsetof(BookMenu, pageTextGeo) == 0x88, "BookMenu::pageTextGeo offset");
static_assert(sizeof(BookMenu) == 0xA8, "the size its creator allocates");

// The memory context menus are created in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

BookMenu* CreateBookMenu();  // compared: 0x908b70
