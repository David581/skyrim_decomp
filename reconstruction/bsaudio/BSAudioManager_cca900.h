// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:241 (BSAudioManager::Initialize; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:176 (the constructor of BSAudioManagerThread; CC0-1.0)
// The adapted bodies of Initialize and of the constructor of BSAudioManagerThread: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAudioManagerThread: CRASHLOGGER_PDB(59818@2026.10.24); partial view with the constructor taken in
// AudioFactories, AudioFactories::QInstance, AudioFactories::GetFactory, Wait: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAudioManagerThread::ThreadProc, unk60, unk61: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSAudioManagerThread::unk50, BSAudioManagerThread::unk58: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CloseHandle, WaitForSingleObject, ReleaseSemaphore: Windows functions
// InitSemaphore, SetPriority, StartWithName, SetHardwareThread, SetName, Functioneaed40, QNullImplName, g_threadName1a20498, unk64, a_name, a_object, a_stackSize, a_thread, a_priority, a_threadId, a_size, a_handle, a_milliseconds, a_releaseCount, a_previousCount: GUESS(low)
// IBSTCreator: from bssystem/AutoRegisterFactory.h, labelled there
// BSAudioManager, BSAudioInit, BSSoundMessage and the types beside them: from BSAudioManager_ccb540.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:173 resembles BSAudioManagerThread::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSTaskThread_fc2710.h"
#include "bsaudio/BSAudio_cd7470.h"
#include "bsaudio/BSAudioManager_ccb540.h"
#include "bssystem/AutoRegisterFactory.h"

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount);

// The registry of the audio systems by name.
class AudioFactories
{
public:
    static AudioFactories& QInstance();  // callee at 0xcd3540

    IBSTCreator<BSAudio>* GetFactory(const BSFixedString& a_name);  // callee at 0xcd3230
};

// The name of the audio system that plays nothing.
const BSFixedString& QNullImplName();  // callee at 0xcd62a0

// The thread that serves the message queues.
class BSAudioManagerThread : public BSThread
{
public:
    // Takes the storage from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Both semaphores start taken.
    BSAudioManagerThread() :
        unk50(0, 1), unk58(0, 1), unk60(false), unk61(true), unk64(1)
    {}

    ~BSAudioManagerThread() override;     // 00, compared: 0xcd2710
    std::uint32_t ThreadProc() override;  // 01, runs the message queues

    bool StartWithName(std::int32_t a_stackSize, const char* a_name);  // callee at 0xce40a0
    void SetHardwareThread(std::uint32_t a_thread);                     // callee at 0xce4240
    void SetName(const char* a_name);                                   // callee at 0xce4280
    void SetPriority(std::int32_t a_priority);                          // callee at 0xce4260

    BSSemaphore   unk50;  // 50
    BSSemaphore   unk58;  // 58
    bool          unk60;  // 60
    bool          unk61;  // 61
    std::uint32_t unk64;  // 64
};
static_assert(sizeof(BSAudioManagerThread) == 0x68, "BSAudioManagerThread size");

void Functioneaed40(std::uint32_t a_threadId, const char* a_name);  // callee at 0xeaed40

// A semaphore that is closed at the end of its scope.
class InitSemaphore : public BSSemaphore
{
public:
    // Starts taken.
    InitSemaphore() : BSSemaphore(0, 1) {}
    // Closes the handle.
    ~InitSemaphore() { CloseHandle(handle); }
    // Blocks until the semaphore is released.
    void Wait() { WaitForSingleObject(handle, 0xFFFFFFFF); }
};

extern BSAudio* platformInstance;
extern const char g_threadName1a20498[];  // data at 0x1a20498
