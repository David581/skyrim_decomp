// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, SkyrimVM, UIBlurManager, IOManager: EXE_RTTI
// SkyrimVM::Freeze: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::PrepareForSave627590, SaveThreadQueue627590, SaveThreadQueue627590::Post62f290, SaveRequest627590, queued, urgent, gap00, queue18, PauseFlag627590, PauseFlag627590::IsSetA66a40, PauseFlag627590::SetA66a90, g_pauseFlag32113e8, g_savePending3223e6c, g_skyrimVM21a36e0, UIBlurManager::Function98cad0, g_blurManager3230018, Holder4d45c0, GetHolder4d45c0, Holder4d45c0::Function11f3a00, IOManager::Functionfc7090, g_ioManager331f570, Worker204dd0, Worker204dd0::Function204dd0, g_worker219e5b8, request, set, freeze: GUESS(low)
#pragma once

#include <cstdint>

// A small request handed to the save queue.
struct SaveRequest627590
{
    bool queued;
    bool urgent;
};

class SaveThreadQueue627590
{
public:
    void Post62f290(const SaveRequest627590& request);
};

class PauseFlag627590
{
public:
    bool IsSetA66a40();
    void SetA66a90(bool set);
};
extern PauseFlag627590* g_pauseFlag32113e8;

extern bool g_savePending3223e6c;

class SkyrimVM
{
public:
    void Freeze();
};
extern SkyrimVM* g_skyrimVM21a36e0;

class UIBlurManager
{
public:
    void Function98cad0();
};
extern UIBlurManager* g_blurManager3230018;

class Holder4d45c0
{
public:
    void Function11f3a00();
};
Holder4d45c0* GetHolder4d45c0();

class IOManager
{
public:
    void Functionfc7090();
};
extern IOManager* g_ioManager331f570;

class Worker204dd0
{
public:
    void Function204dd0();
};
extern Worker204dd0* g_worker219e5b8;

class BGSSaveLoadManager
{
public:
    // Queues the save and puts the game's systems into the state a save needs.
    void PrepareForSave627590();

    std::uint8_t gap00[0x18];
    // 18
    SaveThreadQueue627590 queue18;
};
