// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountNTSImpl, AddRef, Release, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl::Release, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond91f30, document, editorKit, shared, TextDocViewd91f30, SharedTextd91f30, SharedTextd91f30::content, TextContentd91f30, TextContentd91f30::Functione40870: GUESS(low); the image carries no RTTI for these classes
// unk00, unk10, unk000: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore
    volatile std::uint32_t _refCount;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    // Not thread-safe: a plain increment, no interlocked operation.
    void AddRef() { ++_refCount; }
    void Release();
};

// The part of the shared text object that Functione40870 is called on.
class TextContentd91f30
{
public:
    std::uint64_t Functione40870();
};

// Counted object that the editor kit shares with the document.
class SharedTextd91f30 : public GRefCountNTSImpl
{
public:
    // 10
    std::uint64_t unk10[0x3];
    // 28
    TextContentd91f30 content;
};

namespace Scaleform { namespace GFx { namespace Text
{
    class EditorKit
    {
    public:
        // 00
        std::uint8_t unk00[0x28];
        // 28
        SharedTextd91f30* shared;
    };
}}}

struct TextDocViewd91f30
{
    // 000
    std::uint8_t unk000[0x180];
    // 180
    Scaleform::GFx::Text::EditorKit* editorKit;
};

class GFxEditTextCharacter
{
public:
    // Asks the editor kit's shared text for a value while holding a reference to it; zero without one.
    std::uint64_t Functiond91f30();  // compared: 0xd91f30

    // 000
    std::uint8_t unk000[0x118];
    // 118
    TextDocViewd91f30* document;
};
