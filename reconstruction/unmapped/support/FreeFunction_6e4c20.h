// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included header, CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SetPSTextureFilterMode, IsBSTheadLockOwnedByThread, SetRenderTarget, SetDepthStencilRenderTarget, UpdateRenderTargetsAndStates, SetClearColors, End, PollInputDevices: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility_6e4c20, EventSource_6e4c20: GUESS(low) STANDIN; partial views
// UI, BSGraphics::Renderer, BSGraphics::State, RenderTargetManager, MoviePlayer, BSMusicManager, BSInputDeviceManager: GUESS(low) STANDIN; partial views with the names that merged units give the classes at these addresses
// RendererLock_6e4c20, IsLoading_6e4c20, Lock, Unlock, renderer, wasZero: GUESS(low)
// Function6e4c20, Function*, g_*, a_*: GUESS(low)
// BSSystemUtility: from bssystem/BSSystemUtility_1599550.h, labelled there
#pragma once

#include <cstdint>

#include "../../bssystem/BSSystemUtility_1599550.h"

class BSWin32SystemUtility_6e4c20 : public BSSystemUtility
{
public:
    static BSWin32SystemUtility_6e4c20* Function1598ef0();  // callee at 0x1598ef0
    void                                Function15993c0();  // callee at 0x15993c0
};

// RULE-EXCEPTION: R1, partial views from here on: no merged header has the functions of these classes that are called here together.
class UI
{
public:
    void Function1169d20();  // callee at 0x1169d20
    void Function116aa10();  // callee at 0x116aa10
    void Function116ac80();  // callee at 0x116ac80; guess: draws the menus
};

class EventSource_6e4c20
{
public:
    static EventSource_6e4c20* Function992740();  // callee at 0x992740
    void                       Function9928f0();  // callee at 0x9928f0
};

namespace BSGraphics
{
struct State;

class Renderer
{
public:
    void Lock();                                                               // callee at 0x1009cf0
    void Unlock();                                                             // callee at 0x1009d10
    void Function1009d30(std::uint32_t a_arg);                                 // callee at 0x1009d30; guess: begins the frame
    void End();                                                                // callee at 0x1009f70
    void UpdateRenderTargetsAndStates(std::uint32_t a_arg);                    // callee at 0x100a050
    void SetClearColors(float a_red, float a_green, float a_blue, float a_alpha);  // callee at 0x100a3f0
};
}

// Holds the lock of the renderer for as long as it lives.
class RendererLock_6e4c20
{
public:
    explicit RendererLock_6e4c20(BSGraphics::Renderer& a_renderer) : renderer(a_renderer) { renderer.Lock(); }
    ~RendererLock_6e4c20() { renderer.Unlock(); }

    BSGraphics::Renderer& renderer;  // 00
};

class RenderTargetManager
{
public:
    void         SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_arg4);               // callee at 0x10155b0
    void         SetDepthStencilRenderTarget(std::int32_t a_target, std::uint32_t a_mode, std::uint32_t a_arg3, bool a_arg4);  // callee at 0x1015670
    std::int32_t Function1015790();  // callee at 0x1015790; guess: the depth target of the main picture
};

class MoviePlayer
{
public:
    void StopThread();  // callee at 0x11b2650
};

class BSMusicManager
{
public:
    void Function11b48b0();  // callee at 0x11b48b0
};

class BSInputDeviceManager
{
public:
    void PollInputDevices(float a_seconds);  // callee at 0xcf95f0
};

bool         IsBSTheadLockOwnedByThread(std::uint32_t a_threadId);                  // callee at 0x60e960
void         Function983e40();                                                      // callee at 0x983e40
void         SetPSTextureFilterMode(BSGraphics::State& a_state, bool a_arg);    // callee at 0x101e2d0
std::int32_t Function153c900();                                                     // callee at 0x153c900; guess: a mask target for the image space effects
void         Function43c9d0();                                                      // callee at 0x43c9d0

extern MoviePlayer*        g_moviePlayer33508d0;         // data at 0x33508d0
extern BSGraphics::Renderer          g_renderer3331f40;            // data at 0x3331f40
extern std::uint32_t              g_counter33363f8;             // data at 0x33363f8
extern bool                       g_bool3258a20;                // data at 0x3258a20
extern RenderTargetManager g_renderTargetManager3335600;  // data at 0x3335600
extern UI*                 g_ui219e5c0;                  // data at 0x219e5c0
extern std::uint32_t              g_resolutionScaleOff33364c8;                // data at 0x33364c8
extern BSGraphics::State      g_state33363a0;               // data at 0x33363a0
extern bool                       g_bool3336405;                // data at 0x3336405
extern BSMusicManager*       g_musicManager31a57a0;        // data at 0x31a57a0
extern BSInputDeviceManager* g_inputDeviceManager3204b30;  // data at 0x3204b30
extern std::uint32_t              g_uint3230774;                // data at 0x3230774
extern float                      g_frameSeconds327560c;        // data at 0x327560c

// guess: whether the other thread still holds the lock with owner number 2, and the flag of the system utility is not set.
inline bool IsLoading_6e4c20()
{
    return IsBSTheadLockOwnedByThread(2) && !BSWin32SystemUtility_6e4c20::Function1598ef0()->unk11D;
}

void Function6e4c20();  // compared: 0x6e4c20
