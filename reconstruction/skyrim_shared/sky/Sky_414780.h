// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the cited Fallout 4 sibling, on the merged scene, weather and pointer classes; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_0_f2.cpp:679 (Sky::UpdateAurora with its inline helpers; adapted; CC0-1.0)
// UpdateAurora: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger names the function Sky::UpdateClouds, but it works on the aurora of the sky and of the weather and touches no clouds
// BSShaderProperty::SetFlagRecurse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClampOpacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); an inline helper of the same block
// BSEffectShaderProperty::SetBaseColorAlphaRecurse, RequestModel: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky, root, moonsRoot, auroraRoot, currentWeather, lastWeather, sun, currentGameHour, lastWeatherUpdate, currentWeatherPct, auroraInStart, auroraIn, auroraOutStart, auroraOut: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the merged skyrim_shared/sky/Sky_410cd0.h has empty scene classes of its own
// Sky::auroraModel: CRASHLOGGER_PDB(59818@2026.10.24)
// kPermAurora, kAuroraFollowsSun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bits of the weather's data flags there
// SkyObject, SkyObject::GetRoot, SkyObject::root, Sun, BSShaderProperty, EShaderPropertyFlag8, kZBufferTest, kZBufferWrite, kBillboard, BSMultiBoundNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: from skyrim/papyrus/Game_a25480.h, labelled there; declared again because that header has a BSFixedString of its own
// ModelEntry, ModelEntry::data, kStateMask, kStateLoaded, kStateFailed, IsReady, ModelHandle, Reset, _entry: from skyrim/interface/MistMenu_964980.h, labelled there; declared again because that header brings the menu classes with it, and the shared bssystem/ModelEntry_965d00.h has no load state
// ctrl, next, stream: from bssystem/ModelEntry_965d00.h, labelled there
// Callee20c650, a_ptr: GUESS(low); the names of the merged unmapped/support/FreeFunction_20c650.h
// GetAuroraOpacity, GetAuroraModel, a_weather, a_value, a_path, a_handle, a_args, a_arg4, a_object, a_alpha, a_flag, a_recurse, a_min, a_max, hour, opacity, entry, loadState, unk28, unk58, unk88, unk1BC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/TESWeather_307dc0.h"

// The top node of the sky's scene. Partial view.
class BSMultiBoundNode : public NiNode
{
};

// The effect shader's data of a scene object. Partial view.
class BSEffectShaderProperty
{
public:
    // Sets the opacity of the object and everything below it.
    // The merged unit gamebryo/nimain/NiNode_14e7f80 has it as a member of the node, Function152a290; CrashLogger names it as a function of this class.
    static void SetBaseColorAlphaRecurse(NiAVObject* a_object, float a_alpha);  // callee at 0x152a290
};

// The shader's data of a scene object. Partial view.
class BSShaderProperty
{
public:
    enum class EShaderPropertyFlag8 : std::uint32_t
    {
        kZBufferTest = 31,
        kZBufferWrite = 32,
        kBillboard = 45
    };

    // Sets or clears a flag of the object; the last argument presumably takes in everything below it.
    // bsscript/GameFunctions.h declares it as a member of the object, Function14e81f0; the Fallout 4 sibling has it as a function of this class.
    static void SetFlagRecurse(NiAVObject* a_object, EShaderPropertyFlag8 a_flag, bool a_value, bool a_recurse);  // callee at 0x14e81f0
};

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult{ 0 };         // 0
            std::uint32_t texLoadLevel{ 3 };    // 4
            bool          unk8{ true };         // 8
            bool          unk9{ false };        // 9
            bool          unkA{ true };         // A
            bool          postProcess{ true };  // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };
}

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
    std::uint32_t ctrl;   // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit bssystem/ModelEntry_193770.h
    volatile std::uint32_t state;   // 0C
    std::uint64_t          unk10;   // 10
    ModelEntry*            next;    // 18
    void*                  stream;  // 20
    NiPointer<NiNode>      data;    // 28
};
static_assert(offsetof(ModelEntry, data) == 0x28, "ModelEntry::data offset");

void Callee20c650(void* a_ptr);  // callee at 0x20c650

// Holds one use of a model in the model database.
struct ModelHandle
{
    // Gives the use back and names no model.
    void Reset()
    {
        if (_entry) {
            ModelEntry* const entry = _entry;
            _entry = nullptr;
            Callee20c650(entry);
        }
    }

    ModelEntry* _entry;  // 00
};

// Asks the model database for a model.
void RequestModel(const char* a_path, ModelHandle& a_handle, const BSModelDB::DBTraits::ArgsType& a_args, std::uint32_t a_arg4);  // callee at 0xfc8e80

// Something the sky draws. Partial view up to its node.
class SkyObject
{
public:
    virtual ~SkyObject();       // 00
    virtual NiNode* GetRoot();  // 01

    NiPointer<NiNode> root;  // 08
};

// The sun. Partial view.
class Sun : public SkyObject
{
};

// The bits of TESWeather::Data::flags that are about the aurora.
constexpr std::uint8_t kPermAurora = 1 << 4;
constexpr std::uint8_t kAuroraFollowsSun = 1 << 5;

// The model file of a weather's aurora.
inline const char* GetAuroraModel(const TESWeather* a_weather) { return a_weather->aurora.GetModel(); }

// Keeps a value between two limits.
inline float ClampOpacity(float a_value, float a_min, float a_max)
{
    if (a_value < a_min) {
        a_value = a_min;
    }
    if (a_value > a_max) {
        a_value = a_max;
    }
    return a_value;
}

// The sky with its weather. Partial view up to the hours of the aurora.
class Sky
{
public:
    virtual ~Sky();

    void UpdateAurora();  // compared: 0x414780

    // How visible the aurora is at this hour, from 0 to 1: it fades in from auroraInStart to auroraIn and out from auroraOutStart to auroraOut.
    float GetAuroraOpacity() const
    {
        const float hour = currentGameHour;
        if (hour < auroraInStart && hour > auroraOut) {
            return 0.0f;
        }
        if (hour <= auroraIn && hour >= auroraOutStart) {
            if (hour > auroraInStart && hour < auroraIn) {
                return ClampOpacity((hour - auroraInStart) / (auroraIn - auroraInStart), 0.0f, 1.0f);
            }
            return ClampOpacity((hour - auroraOut) / (auroraOutStart - auroraOut), 0.0f, 1.0f);
        }
        return 1.0f;
    }

    NiPointer<BSMultiBoundNode> root;                      // 008
    NiPointer<NiNode>           moonsRoot;                 // 010
    NiPointer<NiNode>           auroraRoot;                // 018
    ModelHandle                 auroraModel;               // 020
    std::uint8_t                unk28[0x48 - 0x28];        // 028
    TESWeather*                 currentWeather;            // 048
    TESWeather*                 lastWeather;               // 050
    std::uint8_t                unk58[0x80 - 0x58];        // 058
    Sun*                        sun;                       // 080
    std::uint8_t                unk88[0x1B0 - 0x88];       // 088
    float                       currentGameHour;           // 1B0
    float                       lastWeatherUpdate;         // 1B4
    float                       currentWeatherPct;         // 1B8
    std::uint8_t                unk1BC[0x258 - 0x1BC];     // 1BC
    float                       auroraInStart;             // 258
    float                       auroraIn;                  // 25C
    float                       auroraOutStart;            // 260
    float                       auroraOut;                 // 264
};
static_assert(offsetof(Sky, currentWeather) == 0x48, "Sky::currentWeather offset");
static_assert(offsetof(Sky, sun) == 0x80, "Sky::sun offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, auroraOut) == 0x264, "Sky::auroraOut offset");
