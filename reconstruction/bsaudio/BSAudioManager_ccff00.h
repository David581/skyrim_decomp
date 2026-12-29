// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class owns the function is inferred from nearby named functions and the body
// BSSpinLock_ccff00, BSSpinLock_ccff00::Lock, a_pauses, BSAudioManager::ReleaseMessage, messagePool, unk04, unk08, unk10, unk18, unk20, unk24, unk28, next, Message_ccff00, MessageData18_ccff00, SetData18, g_emptyMessage_3273990, g_messageLock_3273958, MessageLockGuard_ccff00, lock, a_message, a_rhs, a_data, a_lock: GUESS(low)
// BSAudioManager::frontQueue, BSAudioManager::backQueue, BSAudioManager::messageQueues: CRASHLOGGER_PDB(59818@2026.10.24); as the merged units BSAudioManager_ccbc20.h and BSAudioManager_ccc3d0.h have them
// SoundMessageList: CRASHLOGGER_PDB(59818@2026.10.24); only declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSSpinLock.h"
#include "../unmapped/support/FreeFunction_cd50a0.h"

// The part of a message at 18; only its address is used here.
struct MessageData18_ccff00
{
    std::uint64_t unk00;  // 00
};

// A message to the audio thread: the view of a pool node (Nodecd50a0) that shows its fields.
struct Message_ccff00
{
    Message_ccff00& operator=(const Message_ccff00& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk04 = a_rhs.unk04;
        unk08 = a_rhs.unk08;
        unk10 = a_rhs.unk10;
        SetData18(a_rhs.unk18);
        unk20 = a_rhs.unk20;
        unk24 = a_rhs.unk24;
        unk28 = a_rhs.unk28;
        return *this;
    }

    void SetData18(const MessageData18_ccff00& a_data);  // callee at 0xcd4510

    std::uint32_t        unk00;  // 00
    std::uint32_t        unk04;  // 04
    std::uint32_t        unk08;  // 08
    std::uint64_t        unk10;  // 10
    MessageData18_ccff00 unk18;  // 18
    float                unk20;  // 20
    float                unk24;  // 24
    float                unk28;  // 28
    Message_ccff00*      next;   // 30
};
static_assert(offsetof(Message_ccff00, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Message_ccff00, next) == offsetof(Nodecd50a0, next), "next offset");

// The view of BSSpinLock whose Lock cannot throw.
class BSSpinLock_ccff00 : public BSSpinLock
{
public:
    // noexcept: as the merged bsscript/SkyrimVM_9d8e40.h declares BSSpinLock::Lock; the shared BSSpinLock.h does not.
    void Lock(std::uint32_t a_pauses) noexcept;  // callee at 0x1b4d80
};

extern Message_ccff00    g_emptyMessage_3273990;  // 0x3273990
extern BSSpinLock_ccff00 g_messageLock_3273958;   // 0x3273958

// Holds a lock for the length of a scope.
class MessageLockGuard_ccff00
{
public:
    explicit MessageLockGuard_ccff00(BSSpinLock_ccff00& a_lock) : lock(&a_lock) { lock->Lock(0); }
    ~MessageLockGuard_ccff00() { if (lock) { lock->Unlock(); } }

    BSSpinLock_ccff00* lock;  // 00
};

class SoundMessageList;

class BSAudioManager
{
public:
    // Clears a message and gives it back to the pool.
    void ReleaseMessage(Message_ccff00* a_message);  // compared: 0xccff00

    std::uint32_t frontQueue;  // 00
    std::uint32_t backQueue;  // 04
    SoundMessageList* messageQueues[2];  // 08
    Poolcd50a0*  messagePool;  // 18
};
static_assert(offsetof(BSAudioManager, messagePool) == 0x18, "messagePool offset");
