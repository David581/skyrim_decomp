// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadingMenu, LoadingMenu::~LoadingMenu, root, currentLocation, unk50, unk51, pad52, pad54, loadScreens, unk70, pad74: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadingMenu::ctor: CRASHLOGGER_PDB(59818@2026.10.24); LoadingMenu::ctor_1408945A0, the vtable it installs carries the LoadingMenu RTTI name
// LoadingMenu::loadScreen: CRASHLOGGER_PDB(59818@2026.10.24); the community header calls it unk78
// IMenu, IMenu::uiMovie, depthPriority, pad19, menuFlags, inputContext, pad24, fxDelegate, Flag, Context: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPausesGame, kAlwaysOpen, kAllowSaving, kApplicationMenu, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kNone numbered for the AE input contexts
// GFxMovie, GFxMovieView, GFxValue, GPtr, ScaleModeType, kExactFit, PlayState, SetVarType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMovieDef, GetCurrentFrame, HasLooped, GotoFrame, GotoLabeledFrame, SetPlayState, GetPlayState, SetVisible, GetVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsAvailable, CreateString, CreateStringW, CreateObject, CreateArray, CreateFunction, SetVariable, GetVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _objectInterface, _type, _pad0C, _value, GFxMovieDef, GFxFunctionHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformManager, BSScaleformManager::LoadMovie, IMenu::IMenu, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScaleformManager::singleton, g_loadingMenuMovieName, g_loadingMenuRootPath, unk08, GPtr::object, pad1A, pad0C, pad04: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSLocation;
class GFxFunctionHandler;
class GFxMovieDef;
class GFxValue;
class TESLoadScreen;

// An ActionScript value; only the two leading fields are set when it is created empty.
class GFxValue
{
public:
    GFxValue() : _objectInterface(nullptr), _type(0) {}
    ~GFxValue();  // external: 0x575960

    void* _objectInterface;  // 00
    std::uint32_t _type;  // 08
    std::uint32_t _pad0C;  // 0C
    std::uint64_t _value;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class GFxMovie
{
public:
    enum class PlayState : std::uint32_t
    {
    };

    enum class SetVarType : std::uint32_t
    {
    };

    virtual ~GFxMovie();  // 00
    virtual GFxMovieDef* GetMovieDef() const;  // 01
    virtual std::uint32_t GetCurrentFrame() const;  // 02
    virtual bool HasLooped() const;  // 03
    virtual void GotoFrame(std::uint32_t a_frameNumber);  // 04
    virtual bool GotoLabeledFrame(const char* a_label, std::int32_t a_offset);  // 05
    virtual void SetPlayState(PlayState a_state);  // 06
    virtual PlayState GetPlayState() const;  // 07
    virtual void SetVisible(bool a_visible);  // 08
    virtual bool GetVisible() const;  // 09
    virtual bool IsAvailable(const char* a_pathToVar) const;  // 0A
    virtual void CreateString(GFxValue* a_value, const char* a_string);  // 0B
    virtual void CreateStringW(GFxValue* a_value, const wchar_t* a_string);  // 0C
    virtual void CreateObject(GFxValue* a_value, const char* a_className, const GFxValue* a_args, std::uint32_t a_numArgs);  // 0D
    virtual void CreateArray(GFxValue* a_value);  // 0E
    virtual void CreateFunction(GFxValue* a_value, GFxFunctionHandler* a_fc, void* a_userData);  // 0F
    virtual bool SetVariable(const char* a_pathToVar, const GFxValue& a_value, SetVarType a_setType);  // 10
    virtual bool GetVariable(GFxValue* a_val, const char* a_pathToVar) const;  // 11
};

class GFxMovieView : public GFxMovie
{
};

template <class T>
class GPtr
{
public:
    T* operator->() const { return object; }

    T* object;  // 00
};

class IMenu
{
public:
    enum Flag : std::uint32_t
    {
        kPausesGame = 1 << 0,
        kAlwaysOpen = 1 << 1,
        kAllowSaving = 1 << 11,
        kApplicationMenu = 1 << 17
    };

    enum Context : std::uint32_t
    {
        kNone = 0x13
    };

    IMenu();  // external: 0x116ed40
    virtual ~IMenu();  // external: 0x116ed80

    std::uint64_t unk08;  // 08
    GPtr<GFxMovieView> uiMovie;  // 10
    std::int8_t depthPriority;  // 18
    std::uint8_t pad19;  // 19
    std::uint16_t pad1A;  // 1A
    std::uint32_t menuFlags;  // 1C
    std::uint32_t inputContext;  // 20
    std::uint32_t pad24;  // 24
    void* fxDelegate;  // 28
};
static_assert(offsetof(IMenu, menuFlags) == 0x1C, "IMenu::menuFlags offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class BSScaleformManager
{
public:
    enum class ScaleModeType : std::uint32_t
    {
        kExactFit = 2
    };

    static BSScaleformManager* GetSingleton() { return singleton; }

    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode,
        float a_backGroundAlpha);  // external: 0x116fda0

    static BSScaleformManager* singleton;  // external
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // external: 0xce0cb0
    ~BSTArrayHeapAllocator();  // external: 0xce0f30

    void* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;  // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // external: 0xce0970

    std::uint32_t size;  // 00
    std::uint32_t pad04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();  // external
};

// The movie file the loading menu shows.
extern const char g_loadingMenuMovieName[];
// The path of the menu's root clip inside that movie.
extern const char g_loadingMenuRootPath[];

class LoadingMenu : public IMenu
{
public:
    LoadingMenu();  // compared: 0x94b4e0
    ~LoadingMenu() override;  // 00

    GFxValue root;  // 30
    BGSLocation* currentLocation;  // 48
    bool unk50;  // 50
    bool unk51;  // 51
    std::uint16_t pad52;  // 52
    std::uint32_t pad54;  // 54
    BSTArray<TESLoadScreen*> loadScreens;  // 58
    std::uint32_t unk70;  // 70
    std::uint32_t pad74;  // 74
    TESLoadScreen* loadScreen;  // 78
};
static_assert(offsetof(LoadingMenu, root) == 0x30, "LoadingMenu::root offset");
static_assert(offsetof(LoadingMenu, loadScreens) == 0x58, "LoadingMenu::loadScreens offset");
static_assert(offsetof(LoadingMenu, loadScreen) == 0x78, "LoadingMenu::loadScreen offset");
static_assert(sizeof(LoadingMenu) == 0x80, "LoadingMenu size");
