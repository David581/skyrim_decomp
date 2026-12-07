// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// WStringBuffer, WStringBuffer::SetString, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, ReplaceText, OnTextChanged, Slot00, GetText, GetLength, kEmptyWideText1a273a8, text, length, bufferTail, characterHead, gap30, cachedFormat, sourceText, sourceLength, newText, newLength: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t kEmptyWideText1a273a8[];

class GRefCountNTSImpl
{
public:
    void Release();
};

class WStringBuffer
{
public:
    void SetString(const wchar_t* sourceText, std::size_t sourceLength);

    const wchar_t* GetText() const { return text ? text : kEmptyWideText1a273a8; }
    std::size_t GetLength() const { return length; }

    wchar_t* text;
    std::size_t length;
    std::uint8_t bufferTail[0x8];
};

class GFxEditTextCharacter
{
public:
    virtual void Slot00();
    // slot 1
    virtual void OnTextChanged(const wchar_t* newText, std::size_t newLength);

    // Drops the cached format, stores the new text and reports it.
    void ReplaceText(const wchar_t* sourceText, std::size_t sourceLength);

    std::uint8_t characterHead[0x10];
    // 18
    WStringBuffer text;
    std::uint8_t gap30[0x8];
    // 38
    GRefCountNTSImpl* cachedFormat;
};
static_assert(offsetof(GFxEditTextCharacter, cachedFormat) == 0x38, "cached format pointer");
