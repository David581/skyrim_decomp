// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountNTSImpl, AddRef, Release, _refCount, _pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond91f90, document, TextDocView91f90, TextDocView91f90::unk180, TextPart91f90, TextPart91f90::shared, SharedText91f90, SharedText91f90::value, kNoValue: GUESS(low); the image carries no RTTI for these classes
// unk00, unk10, unk188: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    volatile std::uint32_t _refCount;
    // 0C
    std::uint32_t _pad0C;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    // Single-threaded count: a plain increment.
    void AddRef() { ++_refCount; }
    void Release();
};

// Counted object that holds the value this unit reads.
class SharedText91f90 : public GRefCountNTSImpl
{
public:
    // 10
    std::uint8_t unk10[0x50];
    // 60
    std::size_t value;
};

struct TextPart91f90
{
    // 00
    std::uint8_t unk00[0x28];
    // 28
    SharedText91f90* shared;
};

struct TextDocView91f90
{
    // 000
    std::uint8_t unk000[0x180];
    // 180
    TextPart91f90* unk180;
};

class GFxEditTextCharacter
{
public:
    // Returned when the document has no shared text object.
    static constexpr std::size_t kNoValue = ~static_cast<std::size_t>(0);

    // Reads the value of the document's shared text object while holding a reference to it.
    std::size_t Functiond91f90();  // compared: 0xd91f90

    // 000
    std::uint8_t unk000[0x118];
    // 118
    TextDocView91f90* document;
};
