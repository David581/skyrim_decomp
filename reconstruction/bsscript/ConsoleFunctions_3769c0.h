// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::PrintHDRParam, from Cmd_PrintHDRParam_Execute (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_o2.cpp:608, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_o2.cpp:608
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PrintHDRParam: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Script::a_paramInfo, Script::a_scriptData, Script::a_thisObj, Script::a_containingObj, Script::a_scriptObj, Script::a_locals, Script::a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ImageSpaceManager, ImageSpaceManager::currentBaseData, ImageSpaceManager::overrideBaseData, ImageSpaceBaseData, ImageSpaceBaseData::HDR, ImageSpaceBaseData::Cinematic, ImageSpaceBaseData::Tint, hdr, cinematic, tint, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, saturation, brightness, contrast, amount, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout of RE/I/ImageSpaceData.h, the manager reduced to its two base-data pointers
// ImageSpaceManager::GetBaseData, g_33d40a0, data: GUESS(low)
// ImageSpaceTexture, texture, renderTarget, filterMode, clampMode, isAcquired, effects, initEffects, refractionTint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of ImageSpaceTexture and ImageSpaceManager
// EffectArray, EffectArray::unk00, capacity, freeIdx, size, growBy, unk19, unk1A, unk1C: GUESS(low)
// ImageSpaceManager::unk00, ImageSpaceManager::unk08, ImageSpaceManager::unk10, ImageSpaceManager::unk14, ImageSpaceManager::unk18, ImageSpaceManager::unk3C, ImageSpaceManager::unk40, ImageSpaceManager::unk48, ImageSpaceManager::unk50, ImageSpaceManager::unk58, ImageSpaceManager::unk5C, ImageSpaceManager::unk60, ImageSpaceManager::unk64, ImageSpaceManager::unk68, ImageSpaceManager::unk6C, ImageSpaceManager::unk70, ImageSpaceManager::unk74, ImageSpaceManager::unk78: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there; the pointers and the render target are plain here
// ImageSpaceTexture::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_setting20d7d08, g_setting20d7cf0, g_setting20d7630, g_setting20d7cd8, g_setting20d7d80, g_setting20d7d98: GUESS(low); the values of the global boost and scale settings, named by their addresses
// g_format1841850, g_format1841888, g_format18418c8, g_format18418e8, g_format1841918, g_format1841958, g_format1841988, g_format18419b0, g_format1841a00: GUESS(low); message formats, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// One set of image space values.
struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };

    struct Cinematic
    {
        float saturation;  // 00
        float brightness;  // 04
        float contrast;    // 08
    };

    struct Tint
    {
        float amount;  // 00
        float red;     // 04
        float green;   // 08
        float blue;    // 0C
    };

    HDR       hdr;        // 00
    Cinematic cinematic;  // 24
    Tint      tint;       // 30
};
static_assert(sizeof(ImageSpaceBaseData) == 0x40, "ImageSpaceBaseData size");

// The storage of the array of effects.
struct EffectArray
{
    std::uint64_t unk00;     // 00
    void**        data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t freeIdx;   // 12
    std::uint16_t size;      // 14
    std::uint16_t growBy;    // 16
};
static_assert(sizeof(EffectArray) == 0x18, "EffectArray size");

struct ImageSpaceTexture
{
    void*         texture;       // 00
    std::uint32_t renderTarget;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t filterMode;    // 10
    std::uint32_t clampMode;     // 14
    bool          isAcquired;    // 18
    std::uint8_t  unk19;         // 19
    std::uint16_t unk1A;         // 1A
    std::uint16_t unk1C;         // 1C
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

class ImageSpaceManager
{
public:
    // The values in use: the override when one is set, else the current ones.
    const ImageSpaceBaseData* GetBaseData() const { return overrideBaseData ? overrideBaseData : currentBaseData; }

    std::uint64_t     unk00;              // 00
    std::uint64_t     unk08;              // 08
    std::int32_t      unk10;              // 10
    std::int32_t      unk14;              // 14
    std::uint64_t     unk18;              // 18
    EffectArray       effects;            // 20
    bool              initEffects;        // 38
    std::uint32_t     unk3C;              // 3C
    std::int32_t      unk40;              // 40
    void*             unk48;              // 48
    void*             unk50;              // 50
    std::uint8_t      unk58;              // 58
    std::uint32_t     unk5C;              // 5C
    std::uint32_t     unk60;              // 60
    std::uint32_t     unk64;              // 64
    std::uint32_t     unk68;              // 68
    std::uint32_t     unk6C;              // 6C
    std::uint32_t     unk70;              // 70
    float             unk74;              // 74
    ImageSpaceTexture unk78;              // 78
    float             refractionTint[4];  // 98
    ImageSpaceBaseData* currentBaseData;   // A8
    ImageSpaceBaseData* overrideBaseData;  // B0
};
static_assert(offsetof(ImageSpaceManager, currentBaseData) == 0xA8, "ImageSpaceManager::currentBaseData offset");

extern ImageSpaceManager* g_33d40a0;
extern float g_setting20d7d08;
extern float g_setting20d7cf0;
extern float g_setting20d7630;
extern float g_setting20d7cd8;
extern float g_setting20d7d80;
extern float g_setting20d7d98;

extern ConsoleLog* g_31dfb70;
extern const char  g_format1841850[];
extern const char  g_format1841888[];
extern const char  g_format18418c8[];
extern const char  g_format18418e8[];
extern const char  g_format1841918[];
extern const char  g_format1841958[];
extern const char  g_format1841988[];
extern const char  g_format18419b0[];
extern const char  g_format1841a00[];

class Script;

class ConsoleFunctions
{
public:
    static bool PrintHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3769c0
};
