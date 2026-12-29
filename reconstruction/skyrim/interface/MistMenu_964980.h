// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MistMenu: EXE_RTTI
// MistMenu::~MistMenu, IMenu, MenuEventHandler, SimpleAnimationGraphManagerHolder, mistModel, mistModelDBHandle, loadScreenDBHandle, cameraPath, cameraPathNode, cameraPathSequence, cameraPathController, originalImageSpace, showMist, showLoadScreen, NiControllerSequence, NiControllerManager, IMenu::uiMovie, ImageSpaceManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager: CRASHLOGGER_PDB(59818@2026.10.24)
// ModelEntry, ModelEntry::data: GUESS(low); as the merged unit bssystem/ModelEntry_193770.h labels them
// DetachChildFrom, Function98adc0, Function98afe0, Function14eeb00, Function14eec10, Function14eed00, Function556560, ModelHandle, IsReady, Reset, kStateMask, kStateLoaded, kStateFailed, state, unk00, unk08, unk10, Release20c650, a_entry, a_child, a_slot, a_position, a_data: GUESS(low)
// MenuControls, MenuControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// g_uiSceneManager3230a00, g_menuControls31dfd78, g_imageSpaceManager33d40a0, g_mistMenu3258430, g_string3258450: GUESS(low)
// Partial declarations for this unit: the classes' other units keep their own views.
// a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../../unmapped/leaves/ClassTypeLeaf545380.h"

class GFxMovieView;
class InputEvent;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;   // 10
    std::uint64_t unk18[3];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // callee at 0x556240

    void Function556560();  // callee at 0x556560

    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    // Nothing to release.
    virtual ~MenuEventHandler() {}
    virtual bool CanProcess(InputEvent* a_event) = 0;

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

class NiControllerSequence : public NiObject
{
};

class NiControllerManager : public NiObject
{
};

// A model in the model database.
class ModelEntry
{
public:
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kStateLoaded = 0x30000000;
    static constexpr std::uint32_t kStateFailed = 0x40000000;

    // Tells whether loading has come to an end, well or not.
    bool IsReady() const
    {
        const std::uint32_t loadState = state & kStateMask;
        return loadState == kStateLoaded || loadState == kStateFailed;
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit bssystem/ModelEntry_193770.h
    volatile std::uint32_t state;      // 0C
    std::uint64_t          unk10[3];  // 10
    NiPointer<NiAVObject>  data;      // 28
};
static_assert(offsetof(ModelEntry, state) == 0x0C, "ModelEntry::state offset");
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");

void Release20c650(ModelEntry* a_entry) noexcept;  // callee at 0x20c650

// Holds one use of a model in the model database.
struct ModelHandle
{
    // Gives the use back.
    ~ModelHandle() { Release20c650(_entry); }

    // Gives the use back and names no model.
    void Reset()
    {
        if (_entry)
        {
            ModelEntry* const entry = _entry;
            _entry = nullptr;
            Release20c650(entry);
        }
    }

    ModelEntry* _entry;  // 00
};

class UI3DSceneManager
{
public:
    void DetachChildFrom(NiAVObject* a_child, std::int32_t a_slot);  // callee at 0x98ac60
    void Function98adc0(std::uint32_t a_position);                   // callee at 0x98adc0
    void Function98afe0();                                           // callee at 0x98afe0
};

class MenuControls
{
public:
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

class ImageSpaceManager
{
public:
    void Function14eeb00(void* a_data);  // callee at 0x14eeb00
    void Function14eec10();              // callee at 0x14eec10
    void Function14eed00();              // callee at 0x14eed00
};

class ImageSpaceEffectHDR
{
public:
    static void Function153d830();  // callee at 0x153d830
};

class MistMenu : public IMenu, public SimpleAnimationGraphManagerHolder, public MenuEventHandler
{
public:
    ~MistMenu() override;  // compared: 0x964980

    std::uint8_t unk058[0x58];                          // 058
    NiPointer<NiNode> mistModel;                        // 0B0
    ModelHandle mistModelDBHandle;                      // 0B8
    ModelHandle loadScreenDBHandle;                     // 0C0
    NiPointer<BSFadeNode> cameraPath;                   // 0C8
    NiPointer<NiNode> cameraPathNode;                   // 0D0
    NiPointer<NiControllerSequence> cameraPathSequence; // 0D8
    NiPointer<NiControllerManager> cameraPathController;// 0E0
    std::uint8_t unk0E8[0x10];                          // 0E8
    void* originalImageSpace;                           // 0F8
    std::uint8_t unk100[0x34];                          // 100
    bool showMist;                                      // 134
    bool showLoadScreen;                                // 135
    std::uint8_t unk136[0xA];                           // 136
};
static_assert(offsetof(MistMenu, mistModel) == 0xB0, "mistModel offset");
static_assert(offsetof(MistMenu, originalImageSpace) == 0xF8, "originalImageSpace offset");
static_assert(sizeof(MistMenu) == 0x140, "MistMenu size");

extern UI3DSceneManager* g_uiSceneManager3230a00;    // data at 0x3230a00
extern MenuControls* g_menuControls31dfd78;          // data at 0x31dfd78
extern ImageSpaceManager* g_imageSpaceManager33d40a0;  // data at 0x33d40a0
extern MistMenu* g_mistMenu3258430;                  // data at 0x3258430
extern BSFixedString g_string3258450;                // data at 0x3258450
