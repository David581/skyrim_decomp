// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the local listing and labelled declarations; lock bodies follow CommonLibSSE-NG BSSpinLock.
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, worldToCam, port, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRect, BSSpinLock, Lock, Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CacheCameraProjection, g_cameraCacheLock, g_cachedWorldToCam, g_cachedPort, g_cameraCacheValid: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};
static_assert(sizeof(NiRect<float>) == 0x10, "NiRect size");

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0);
    void Unlock();

    std::uint32_t _owningThread;
    std::uint32_t _lockCount;
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

extern BSSpinLock g_cameraCacheLock;
extern float g_cachedWorldToCam[4][4];
extern NiRect<float> g_cachedPort;
extern bool g_cameraCacheValid;

class NiCamera
{
public:
    static void CacheCameraProjection(const NiCamera* camera);  // compared: 0x935fb0

    unsigned char unrecovered00[0x110];
    float worldToCam[4][4];  // 0x110
    unsigned char unrecovered150[0x24];
    NiRect<float> port;      // 0x174
    float lodAdjust;         // 0x184
};
static_assert(offsetof(NiCamera, worldToCam) == 0x110, "worldToCam offset");
static_assert(offsetof(NiCamera, port) == 0x174, "port offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
