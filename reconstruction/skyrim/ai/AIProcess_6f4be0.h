// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names; sibling decompilation found by the similarity check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount and BSTSmartPointer, from the merged skyrim_shared/actors/Actor_6a1630.h
// AIProcess, AIProcess::high, HighProcessData, HighProcessData::greetTopic, DialogueItem, BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::BSTSmartPointer: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the copy constructor is explicit is inferred
// BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// AIProcess::GetCurrentDialogueItem, a_object: GUESS(low)
// healthRegenDelay, staminaRegenDelay, magickaRegenDelay, lastExtDoorActivated, reanimateCaster, reanimateSpell, headTrackTarget, headTracked, headTrackTargetTimer, lastTarget, pathLookAtTarget, cachedActorHeight, bumpTimer, bumpedState, takeBackTimer, voiceSubtitle, knowledgeArray, attackData, clearTalkToListTimer, maxAlpha, checkToTalkTimer, animAction, soundDelay, greetingTimer, exclusiveTimer, detectGreetTimer, breathTimer, voiceTimer, dyingTimer, awarePlayerTimer, currentProcessIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk04: GUESS(low)
// unk000, unk028, unk030, unk0DC, unk0E4, unk0F0, unk15E, unk164, unk180, unk1A0, unk1D0, unk1D8, unk1E0, unk1E8, unk1F8, unk204, unk208, unk210, unk214, unk238, unk260, unk270, unk278, unk290, unk294, unk2A4, unk2A8, unk2AC, unk2B4, unk2B8, unk2C0, unk2C4, unk2C8, unk2CC, unk2D0, unk2DA, unk2FC, unk31C, unk330, unk344, unk350, unk354, unk358: GUESS(low); named by offset, most of them as in the merged header; unk0E4, unk15E, unk204 and unk214 are gaps that it does not name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:110 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSIntrusiveRefCounted.h"

// Takes and gives back shares of an object that counts them in _refCount.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            delete a_object;
        }
    }
};

// Keeps a counted object alive while it is held. The copy constructor is explicit, so a copy made by value goes
// through the converting constructor, as in the merged skyrim_shared/actors/Actor_6a1630.h. That header is not
// included because it declares AIProcess without its members.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a share of the same object.
    explicit BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr); }

    // Takes a share through a pointer to the same or a derived type.
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs._ptr)
    {
        BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr);
    }

    // Gives the share back.
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr); }

    T* _ptr;  // 00
};

// Something an actor can say. skyrim/ai/AIProcess_6fc830.h has all of its members.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();  // callee at 0x5ec640

    std::uint8_t unk04[0x44];  // 04
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// What the process keeps for actors close to the player. The members before greetTopic are those of the merged
// skyrim/ai/AIProcess_6fc830.h, with plain storage for the types it takes from other headers.
struct HighProcessData
{
    std::uint8_t                  unk000[0x1C];                      // 000
    float                         healthRegenDelay;                  // 01C
    float                         staminaRegenDelay;                 // 020
    float                         magickaRegenDelay;                 // 024
    void*                         unk028;                            // 028
    std::uint8_t                  unk030[0xA8];                      // 030
    std::uint32_t                 lastExtDoorActivated;              // 0D8
    std::uint8_t                  unk0DC[0x4];                       // 0DC
    std::uint32_t                 reanimateCaster;                   // 0E0
    std::uint8_t                  unk0E4[0x4];                       // 0E4
    void*                         reanimateSpell;                    // 0E8
    std::uint8_t                  unk0F0[0x50];                      // 0F0
    std::uint32_t                 headTrackTarget[6];                // 140
    bool                          headTracked[6];                    // 158
    std::uint8_t                  unk15E[0x2];                       // 15E
    float                         headTrackTargetTimer;              // 160
    std::uint8_t                  unk164[0x14];                      // 164
    std::uint32_t                 lastTarget;                        // 178
    std::uint32_t                 pathLookAtTarget;                  // 17C
    std::uint8_t                  unk180[0x20];                      // 180
    std::uint8_t                  unk1A0[0x30];                      // 1A0
    std::uint64_t                 unk1D0;                            // 1D0
    std::uint8_t                  unk1D8[0x8];                       // 1D8
    float                         unk1E0;                            // 1E0
    float                         cachedActorHeight;                 // 1E4
    std::uint8_t                  unk1E8[0xC];                       // 1E8
    float                         bumpTimer;                         // 1F4
    float                         unk1F8;                            // 1F8
    std::int32_t                  bumpedState;                       // 1FC
    float                         takeBackTimer;                     // 200
    std::uint8_t                  unk204[0x4];                       // 204
    void*                         unk208;                            // 208
    std::uint32_t                 unk210;                            // 210
    std::uint8_t                  unk214[0x4];                       // 214
    std::uint8_t                  voiceSubtitle[0x8];                // 218
    std::uint8_t                  knowledgeArray[0x18];              // 220
    std::uint8_t                  unk238[0x20];                      // 238
    std::uint8_t                  attackData[0x8];                   // 258
    std::uint8_t                  unk260[0x10];                      // 260
    void*                         unk270;                            // 270
    std::uint8_t                  unk278[0x18];                      // 278
    float                         unk290;                            // 290
    std::uint8_t                  unk294[0x8];                       // 294
    float                         clearTalkToListTimer;              // 29C
    float                         maxAlpha;                          // 2A0
    std::uint8_t                  unk2A4[0x4];                       // 2A4
    float                         unk2A8;                            // 2A8
    std::uint8_t                  unk2AC[0x4];                       // 2AC
    float                         checkToTalkTimer;                  // 2B0
    std::uint32_t                 unk2B4;                            // 2B4
    std::uint8_t                  unk2B8[0x8];                       // 2B8
    float                         unk2C0;                            // 2C0
    std::uint8_t                  unk2C4[0x4];                       // 2C4
    float                         unk2C8;                            // 2C8
    float                         unk2CC;                            // 2CC
    void*                         unk2D0;                            // 2D0
    std::int16_t                  animAction;                        // 2D8
    std::uint8_t                  unk2DA[0x1E];                      // 2DA
    float                         soundDelay;                        // 2F8
    std::uint8_t                  unk2FC[0x18];                      // 2FC
    float                         greetingTimer;                     // 314
    float                         exclusiveTimer;                    // 318
    std::uint8_t                  unk31C[0x4];                       // 31C
    float                         detectGreetTimer;                  // 320
    float                         breathTimer;                       // 324
    float                         voiceTimer;                        // 328
    float                         dyingTimer;                        // 32C
    std::uint8_t                  unk330[0x10];                      // 330
    float                         awarePlayerTimer;                  // 340
    std::uint8_t                  unk344[0x4];                       // 344
    void*                         currentProcessIdle;                // 348
    std::uint32_t                 unk350;                            // 350
    std::uint8_t                  unk354[0x4];                       // 354
    void*                         unk358;                            // 358
    BSTSmartPointer<DialogueItem> greetTopic;                        // 360
};
static_assert(offsetof(HighProcessData, greetTopic) == 0x360, "HighProcessData::greetTopic offset");

// Runs what an actor does.
class AIProcess
{
public:
    BSTSmartPointer<DialogueItem> GetCurrentDialogueItem() const;  // compared: 0x6f4be0

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
