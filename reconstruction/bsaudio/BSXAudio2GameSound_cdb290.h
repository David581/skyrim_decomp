// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG and powerof3/CommonLibSSE declarations; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the ~BSXAudio2GameSound body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141afad90.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_c_f4.cpp:407 resembles BSTSmartPointer::Reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSXAudio2GameSound, BSGameSound, IXAudio2VoiceCallback, IXAudio2SourceVoice, BSXAudio2Audio, BSXAudio2DataSrc: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseSourceVoice: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSGameSound::Unk_00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numSounds, voices, source, FreeMatrix, ReleaseVoice_cdc470, g_xaudio2Audio_3273b28, kSoundContext, IXAudio2VoiceCallback::Unk_00, a_bytes, a_voice, a_block: GUESS(low)
// unk08, unkD8, unk138: GUESS(low); unread bytes, named by offset
// Reset, ptr, refCount: GUESS(low); not declared under this name and scope in the cited sources
// sourceVoice: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// matrixCoefficients: GUESS(low); the member the adapted body reads, named without the prefix it has there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class BSGameSound
{
public:
    virtual void Unk_00() = 0;  // 00
    virtual ~BSGameSound();  // 01

    std::uint8_t unk08[0xC0];  // 08
};
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");

// The calls the system makes while it plays a voice.
class IXAudio2VoiceCallback
{
public:
    virtual void Unk_00(std::uint32_t a_bytes) = 0;  // 00
};

class IXAudio2SourceVoice;

class BSXAudio2Audio
{
public:
    void ReleaseSourceVoice(IXAudio2SourceVoice* a_voice);  // callee at 0xcd7a60
};

extern BSXAudio2Audio* g_xaudio2Audio_3273b28;

void ReleaseVoice_cdc470(void* a_voice);  // callee at 0xcdc470

// The data a sound plays from, shared between the sounds.
class BSXAudio2DataSrc
{
public:
    virtual ~BSXAudio2DataSrc();  // 00

    long refCount;  // 08
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // atomic: the last holder deletes
            delete held;
        }
    }

    // Gives the reference back early.
    void Reset()
    {
        T* held = ptr;
        if (held) {
            ptr = nullptr;
            if (_InterlockedDecrement(&held->refCount) == 0) {  // atomic: the last holder deletes
                delete held;
            }
        }
    }

    T* ptr;  // 00
};

// The allocation context of the sounds.
constexpr std::uint32_t kSoundContext = 0x2C;

class BSXAudio2GameSound : public BSGameSound, public IXAudio2VoiceCallback
{
public:
    void Unk_00() override;
    ~BSXAudio2GameSound() override;  // compared: 0xcdb290
    void Unk_00(std::uint32_t a_bytes) override;

    // noexcept: the exception data of the compared destructor has a terminate state of its own for this block
    static void FreeMatrix(void* a_block) noexcept { MemoryManager::Instance().Deallocate(a_block, false); }

    BSTSmartPointer<BSXAudio2DataSrc> source;              // 0D0
    std::uint8_t                      unkD8[0x50];         // 0D8
    IXAudio2SourceVoice*              sourceVoice;         // 128
    float*                            matrixCoefficients;  // 130
    std::uint8_t                      unk138[0xD8];        // 138
    void*                             voices[2];           // 210

    static std::uint32_t numSounds;  // global at 0x3273b08
};
static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128, "BSXAudio2GameSound::sourceVoice offset");
static_assert(sizeof(BSXAudio2GameSound) == 0x220, "BSXAudio2GameSound size");
