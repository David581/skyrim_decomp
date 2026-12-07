// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::ResetDocumentText, GFxEditTextCharacter::OwningRoot, TextDocument, TextDocument::AssignText, TextDocument::SetEditable, TextHost, TextOwner, HeldText, g_emptyText1a273a8, kRootTextDirty, refCount, document, host, owner, rootFlags, held, chars, length, editable, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The count is not atomic.
class GRefCountNTSImpl
{
public:
    void AddRef() { ++refCount; }
    void Release();

    std::uint8_t unk00[0x8];
    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore, the base of GRefCountNTSImpl
    volatile std::int32_t refCount;
};

class TextDocument : public GRefCountNTSImpl
{
public:
    void AssignText(const char* chars, std::size_t length);
    void SetEditable(bool editable);
};

// Keeps a text document alive while it is being changed.
class HeldText
{
public:
    explicit HeldText(TextDocument* document) : held(document)
    {
        if (held) {
            held->AddRef();
        }
    }
    ~HeldText()
    {
        if (held) {
            held->Release();
        }
    }

    TextDocument* held;
};

struct TextHost
{
    std::uint8_t unk00[0x28];
    // 28
    TextDocument* document;
};

struct TextOwner
{
    std::uint8_t unk00[0x180];
    // 180
    TextHost* host;
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};

// An empty text, shared read-only data.
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const char g_emptyText1a273a8[];

class GFxEditTextCharacter
{
public:
    // The root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    // Empties the hosted document and marks the root's text for layout.
    void ResetDocumentText();

    std::uint8_t unk08[0x110];
    // 118
    TextOwner* owner;
};
