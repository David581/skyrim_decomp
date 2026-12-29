// Source exposure: mixed (pinned image listing and merged default-object and camera units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DefaultObjects154440, objects, present: GUESS(low) STANDIN; included from FreeFunction_154440.h
// CameraWorld9a03e0, CameraScene9a03e0, CameraEffect9a03e0, CameraImage9a03e0, CameraSky9a03e0, CameraBody9a03e0, CameraLight9a03e0, CameraWater9a03e0, CameraSurface9a03e0, CameraWeather9a03e0: GUESS(low) STANDIN
// Function9a03e0, PrepareTerrain, SetTrees, SetObjects, FinishTransition, SetBase, Reset, Refresh, Begin, Save, SetMode, ApplyWeather, Update, Surface, g_camera*, table, sky, item, effects, active, lighting, body, scaled, left, right, flags, overrideWeather, kWeather, unk*: GUESS(low)
#pragma once

#include "FreeFunction_154440.h"

struct CameraEffect9a03e0
{
    std::uint8_t unk00[8];
    bool active;
};

struct CameraImage9a03e0
{
    void SetBase(void*);  // callee at 0x14eeb00
    void Reset();         // callee at 0x14eec10
    void Refresh();       // callee at 0x14eed00

    std::uint8_t unk00[0x28];
    CameraEffect9a03e0** effects;
};

struct CameraLight9a03e0
{
    std::uint8_t unk00[0xF4];
    unsigned flags;
};

struct CameraBody9a03e0
{
    std::uint8_t unk00[0x10];
    CameraLight9a03e0* left;
    CameraLight9a03e0* right;
};

struct CameraSky9a03e0
{
    void Begin();                      // callee at 0x418660
    void Save(int);                    // callee at 0x410900
    void SetMode(int);                 // callee at 0x411660
    void ApplyWeather(TESForm*, bool); // callee at 0x415540
    void Update(float);                // callee at 0x411ec0

    std::uint8_t unk00[0x28];
    void* lighting;
    std::uint8_t unk30[0x50];
    CameraBody9a03e0* body;
};

struct CameraWorld9a03e0
{
    std::uint8_t unk00[0x100];
    CameraSky9a03e0* sky;
};

struct CameraSurface9a03e0
{
    std::uint8_t unk00[0x10];
    std::uint16_t flags;
};

struct CameraWater9a03e0
{
    CameraSurface9a03e0* Surface(bool);  // callee at 0x52cf60
};

struct CameraWeather9a03e0
{
    std::uint8_t unk00[0x48];
    TESForm* overrideWeather;
};

struct CameraScene9a03e0;
extern CameraScene9a03e0 g_cameraScene;             // data at 0x31df470
extern CameraWorld9a03e0* g_cameraWorld;            // data at 0x32303b8
extern CameraImage9a03e0* g_cameraImage;            // data at 0x33d40a0
extern CameraWater9a03e0* g_cameraWater;            // data at 0x21a05e8
extern CameraWeather9a03e0* g_cameraWeather;        // data at 0x21a36f0
extern TESForm* g_cameraPriorWeather;               // data at 0x3258d28
extern void* g_cameraPriorLighting;                 // data at 0x3258d30
extern bool g_cameraTransition;                     // data at 0x3203342
extern bool g_cameraTerrainReady;                   // data at 0x3258d21
extern bool g_cameraOverride;                       // data at 0x332e440
extern float g_cameraOptionA;                       // data at 0x20bc620
extern float g_cameraOptionB;                       // data at 0x20bc638
extern float g_cameraOptionC;                       // data at 0x20bc650
extern float g_cameraOptionD;                       // data at 0x20bc668
extern float g_cameraParams[4];                     // data at 0x3698b68
extern void* g_cameraTreeState;                     // data at 0x20d6920
extern void* g_cameraObjectState;                   // data at 0x20d6928

void PrepareTerrain();     // callee at 0x9a0a40
void SetTrees(bool);       // callee at 0x511630
void SetObjects(bool);     // callee at 0x505920
void FinishTransition();   // callee at 0x63bf70
void Function9a03e0();
