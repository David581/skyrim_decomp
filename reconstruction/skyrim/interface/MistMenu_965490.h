// Source exposure: mixed (community declarations; CrashLogger PDB names and size; sibling sources through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, BSFixedString: from skyrim_shared/forms/TESModel_1939e0.h and bscore/BSFixedString.h; labelled there
// Obj17a8970::g_unk3258450, Obj17a8980::g_unk3258448: from unmapped/support/Obj17a8970.h and Obj17a8980.h; labelled there
// MistMenu, MistMenu::loadScreenDBHandle, MistMenu::showLoadScreen, MistMenu::unk108, MistMenu::unk10C, MistMenu::unk136: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ClassTypeLeaf17eed0, ClassTypeLeaf545380: from unmapped/leaves/ClassTypeLeaf545380.h; labelled there
// RequestModel2, UI3DSceneManager, UI3DSceneManager::DetachChild: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MistMenu::Function965490, a_child: GUESS(low)
// NiPoint3, NiPoint3::NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ModelEntry965490::IsFinished, MistMenu::Function965e80, MistMenu::unkA4, ModelEntry965490, ModelEntry965490::flags0C, ModelEntry965490::sceneObject, ModelLoadArgs, ReleaseModelEntry20c650, g_uiSceneManager3230a00, g_mistMenu3258430, g_defaultText20bb730, g_tls_0x5d4_965490, unk00, unk04, unk10, unkA8, unkC8, unk110, flag08, flag09, flag0A, flag0B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESModel_1939e0.h"
#include "unmapped/leaves/ClassTypeLeaf545380.h"
#include "unmapped/support/Obj17a8970.h"
#include "unmapped/support/Obj17a8980.h"

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiAVObject;

class UI3DSceneManager
{
public:
    void DetachChild(NiAVObject* a_child);  // callee at 0x98abb0
};

// A loaded model of the model database.
struct ModelEntry965490
{
    // The load has ended, either with the model or without it.
    bool IsFinished() const
    {
        const std::uint32_t state = flags0C & 0x70000000;
        return state == 0x30000000 || state == 0x40000000;
    }

    std::uint8_t  unk00[0x0C];  // 00
    // volatile: loader threads change the state with interlocked operations, as in the merged bssystem/ModelEntry_193770.h
    volatile std::uint32_t flags0C;  // 0C
    std::uint8_t  unk10[0x18];  // 10
    NiAVObject*   sceneObject;  // 28
};
static_assert(offsetof(ModelEntry965490, sceneObject) == 0x28, "ModelEntry965490::sceneObject offset");

struct ModelLoadArgs
{
    ModelLoadArgs() : unk00(0), unk04(3), flag08(true), flag09(false), flag0A(true), flag0B(true) {}

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    bool          flag08;  // 08
    bool          flag09;  // 09
    bool          flag0A;  // 0A
    bool          flag0B;  // 0B
};

class MistMenu
{
public:
    static void Function965490(const TESModel* a_model, float a_arg, NiPoint3 a_pos, NiPoint3 a_rot, const char* a_text, float a_unk108, float a_unk10C);  // compared: 0x965490
    bool Function965e80(float a_arg, NiPoint3 a_pos, NiPoint3 a_rot, const char* a_text);  // callee at 0x965e80; its result is used at 0x965a90

    std::uint8_t             unk00[0xA4];   // 00
    std::uint32_t            unkA4;         // A4
    std::uint8_t             unkA8[0x18];   // A8
    ModelEntry965490* loadScreenDBHandle;    // C0
    std::uint8_t             unkC8[0x40];   // C8
    float                    unk108;        // 108
    float                    unk10C;        // 10C
    std::uint8_t             unk110[0x25];  // 110
    bool                     showLoadScreen;      // 135
    bool                     unk136;        // 136
};
static_assert(offsetof(MistMenu, unkA4) == 0xA4, "MistMenu::unkA4 offset");
static_assert(offsetof(MistMenu, loadScreenDBHandle) == 0xC0, "MistMenu::loadScreenDBHandle offset");
static_assert(offsetof(MistMenu, unk108) == 0x108, "MistMenu::unk108 offset");
static_assert(offsetof(MistMenu, showLoadScreen) == 0x135, "MistMenu::showLoadScreen offset");

extern MistMenu* g_mistMenu3258430;  // data at 0x3258430
extern UI3DSceneManager*   g_uiSceneManager3230a00;  // data at 0x3230a00
extern const char*         g_defaultText20bb730;   // data at 0x20bb730
extern __declspec(thread) std::uint32_t g_tls_0x5d4_965490;

void ReleaseModelEntry20c650(ModelEntry965490* a_entry);  // callee at 0x20c650
std::int32_t RequestModel2(const char* a_path, ModelEntry965490** a_entry, const ModelLoadArgs& a_args);  // callee at 0xfc8fe0
