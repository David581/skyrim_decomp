// Source exposure: mixed (CrashLogger PDB names; the merged BSNullImplAudio_cd6310.h and AutoMemContext.h with their own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNullImplAudio_cd60c0: EXE_RTTI; the class is BSNullImplAudio
// BSNullImplAudio_cd60c0::Func1_140BFA0E0, BSAudioListener, BSNullImplAudioListener: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioListener::listenerPosition, BSAudioListener::unk14, BSAudioListener::unk18, BSAudioListener::unk20, BSAudioListener::unk28, BSAudioListener::unk30, BSAudioListener::unk38, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// a_arg1, kAudioMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNullImplAudio_cd6310.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSAudioListener
{
public:
    virtual ~BSAudioListener();  // 00

    NiPoint3      listenerPosition;  // 08
    std::uint32_t unk14;             // 14
    std::uint64_t unk18;             // 18
    std::uint64_t unk20;             // 20
    std::uint64_t unk28;             // 28
    std::uint64_t unk30;             // 30
    std::uint64_t unk38;             // 38
};

// The listener of the audio backend that plays nothing.
class BSNullImplAudioListener : public BSAudioListener
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSNullImplAudioListener();  // callee at 0xcd6850
};
static_assert(sizeof(BSNullImplAudioListener) == 0x40, "BSNullImplAudioListener size");

// The merged BSNullImplAudio lacks this virtual function.
class BSNullImplAudio_cd60c0 : public BSNullImplAudio
{
public:
    virtual bool Func1_140BFA0E0(void* a_arg1);  // 01; compared: 0xcd60c0
};
