// Source exposure: mixed (the pinned image listing; the sibling body of the inlined texture lock, by way of a merged unit; the included merged headers, labelled there: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the inlined texture lock is adapted from the merged unit unmapped/support/FreeFunction_11b32b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// MoviePlayer: EXE_RTTI STANDIN
// BinkWait, BinkDoFrame, BinkNextFrame, BinkCopyToBufferRect, Sleep: OBSERVED; imports of the image
// BINK, width, height, frameCount, BinkPlayback, Update, bink, textures, frame, unk14, scale, x, y, state, starting, g_moviePlayer: GUESS(low); as in the merged unit BinkPlayback_11b1be0.h
// End: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect: from gamebryo/nimain/NiCamera_935fb0.h, labelled there
// RenderTargetManager, g_renderTargetManager, BSGraphics::Renderer, BSGraphics::State, g_graphicsState, TileSet_11b32b0, TextureAccess_11b32b0, TileTexture_11b32b0: from the included merged headers, labelled there
// Function100e410, Function100e460, Function100a050, Function1009d30, Function1009f70, Function1015790, Function11b3400, g_defaultPort20d6868, all other members, parameters and globals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_1008c40.h"
#include "bsshader/State_ea270.h"
#include "gamebryo/nimain/NiCamera_935fb0.h"
#include "unmapped/support/FreeFunction_1015570.h"
#include "unmapped/support/FreeFunction_101cd00.h"
#include "unmapped/support/FreeFunction_11b32b0.h"

// An open movie of the video library. Partial view.
struct BINK
{
    std::uint32_t width;       // 00
    std::uint32_t height;      // 04
    std::uint32_t frameCount;  // 08
};

extern "C" __declspec(dllimport) std::int32_t BinkWait(BINK* a_bink);
extern "C" __declspec(dllimport) std::int32_t BinkDoFrame(BINK* a_bink);
extern "C" __declspec(dllimport) void BinkNextFrame(BINK* a_bink);
extern "C" __declspec(dllimport) std::int32_t BinkCopyToBufferRect(BINK* a_bink, void* a_buffer, std::uint32_t a_pitch, std::uint32_t a_height,
    std::uint32_t a_toX, std::uint32_t a_toY, std::uint32_t a_fromX, std::uint32_t a_fromY, std::uint32_t a_fromWidth, std::uint32_t a_fromHeight, std::uint32_t a_flags);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

bool Function100e410(BSGraphics::Renderer* a_renderer, TileTexture_11b32b0* a_texture, std::int32_t a_mode, TextureAccess_11b32b0& a_access);  // callee at 0x100e410; maps a texture
void Function100e460(BSGraphics::Renderer* a_renderer, TileTexture_11b32b0* a_texture);  // callee at 0x100e460; ends the mapping
void Function100a050(BSGraphics::Renderer* a_renderer, std::uint32_t a_flags);           // callee at 0x100a050
void Function1009d30(BSGraphics::Renderer* a_renderer, std::uint32_t a_window);          // callee at 0x1009d30
void Function1009f70(BSGraphics::Renderer* a_renderer);                                  // callee at 0x1009f70

std::int32_t Function1015790(const RenderTargetManager* a_manager);  // callee at 0x1015790
void         Function11b3400(TileSet_11b32b0* a_set);                // callee at 0x11b3400; guess: draws the picture

extern const NiRect<float> g_defaultPort20d6868;  // 0x20d6868

extern bool g_clearMainTarget3336401;  // 0x3336401

// RULE-EXCEPTION: R1, partial view of MoviePlayer: the merged views are each too short for the slots and members used here.
class MoviePlayer
{
public:
    virtual ~MoviePlayer();  // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Slot06();   // 06
    virtual void Slot07();   // 07
    virtual void Slot08();   // 08
    virtual void Slot09();   // 09
    virtual void Slot0A();   // 0A
    virtual bool Slot0B();   // 0B
    virtual void Slot0C();   // 0C
    virtual bool Slot0D();   // 0D

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    bool          unk30;  // 30
    bool          unk31;  // 31; guess: the movie stands still
};
static_assert(offsetof(MoviePlayer, unk31) == 0x31, "MoviePlayer::unk31 offset");
extern MoviePlayer* g_moviePlayer;  // 0x33508d0

// The playback of one movie. RULE-EXCEPTION: R1, the merged header has another partial view of MoviePlayer and cannot be included with this one.
class BinkPlayback
{
public:
    // Shows the next frame when it is due; true for as long as there is more to show.
    bool Update(bool a_arg1, bool a_repeat, bool a_letterBoxed);  // compared: 0x11b2050

    BINK*            bink;      // 00
    TileSet_11b32b0* textures;  // 08
    std::uint32_t    frame;     // 10
    std::uint32_t    unk14;     // 14
    float            scale;     // 18
    float            x;         // 1C
    float            y;         // 20
    std::uint32_t    state;     // 24
    bool             starting;  // 28
};
static_assert(offsetof(BinkPlayback, state) == 0x24, "BinkPlayback::state offset");
