// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 and New Vegas siblings; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcca900 BSAudioManager::Initialize
// Adapted bodies: BSAudioManager::Initialize, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:241 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:241
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager.cpp:1102 has a body of StartAudioThread of the same shape (read after the match; nothing was adapted from it; CC0-1.0)
#include "BSAudioManager_cca900.h"

// Starts the audio thread unless it runs, and lets it go on when it waits.
inline void BSAudioManager::StartAudioThread()
{
    if (ownerThread) {
        if (ownerThread->threadID == 0) {
            ownerThread->StartWithName(kThreadStackSize, g_threadName1a20498);
            audioThreadID = ownerThread->threadID;
            ownerThread->SetHardwareThread(uiAudioHWThread);
            ownerThread->SetName(g_threadName1a20498);
            ownerThread->SetPriority(kThreadPriority);
            Functioneaed40(ownerThread->threadID, g_threadName1a20498);
        }
        if (ownerThread->unk61) {
            ReleaseSemaphore(ownerThread->unk50.handle, 1, nullptr);
        }
    }
}

// Takes over the settings and creates the named audio system, fills the message pool and makes the audio thread.
// Unless there is to be no audio it starts the thread and waits until the thread has handled the first message.
// When the flag that presumably stands for a failed start is set afterwards, the system that plays nothing takes the place of the other one.
void BSAudioManager::Initialize(BSAudioInit& a_init)
{
    AutoMemContext context(kAudioInitContext);
    AudioCallbacks = a_init.Callbacks;
    uiAudioCacheSize = a_init.uiAudioCacheSize;
    uiMaxAudioCacheSize = a_init.uiMaxAudioCacheSize;
    uiMaxSizeForCachedSound = a_init.uiMaxSizeForCachedSound;
    if (!a_init.bUseNullImpl && a_init.SystemName.value != QNullImplName().value) {
        BSAudio* previous = platformInstance;
        platformInstance = nullptr;
        BSAudio* created = nullptr;
        const IBSTCreator<BSAudio>* creator = AudioFactories::QInstance().GetFactory(a_init.SystemName);
        if (creator) {
            created = creator->Create();
        }
        platformInstance = created;
        if (created) {
            creator = AudioFactories::QInstance().GetFactory(previous->GetSystemName());
            if (creator) {
                creator->Destroy(previous);
            }
        } else {
            platformInstance = previous;
        }
    } else {
        flags |= 1u << kNoAudioBit;
    }
    g_soundCounter3273924 = 0;
    BSSoundMessage* pooled = nullptr;
    for (std::int32_t i = 0; i < kMessagePoolSize; ++i) {
        pooled = new BSSoundMessage;
        freeMessages->Push(pooled);
    }
    freeMessages->bottomless = true;
    processedMessages->bottomless = false;
    ownerThread = new BSAudioManagerThread;
    fMasterVolume = a_init.fMasterVolume;
    uiAudioHWThread = a_init.uiAudioHWThread;
    if (!GetFlag(kNoAudioBit)) {
        InitSettings = a_init;
        StartAudioThread();
        InitSemaphore platformInitSema;
        const NiPointer<NiAVObject> noObject;
        {
            BSSpinLockGuard guard(g_audioLock3273958);
            BSSoundMessage* const message = AcquireMessage(SOUND_MSG::Init, 0, 0, &platformInitSema, noObject, g_zeroPoint331c458);
            messageQueues[frontQueue]->AddTail(message);
        }
        platformInitSema.Wait();
    }
    if (GetFlag(kStartFailedBit)) {
        BSAudio* failed = platformInstance;
        const IBSTCreator<BSAudio>* creator = AudioFactories::QInstance().GetFactory(failed->GetSystemName());
        if (creator) {
            creator->Destroy(failed);
        }
        creator = AudioFactories::QInstance().GetFactory(QNullImplName());
        BSAudio* created = nullptr;
        if (creator) {
            created = creator->Create();
        }
        platformInstance = created;
        // BUG: without a creator there is no system to start.
        created->Init(&a_init.unk08);
    }
    SetCaching(a_init.bCacheSounds);
    flags |= kFlagRunning;
}
