// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDescription, BSString, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESDescription::GetDescription: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1e1530, Function1e1710, LocalText1e1530, TextBuffer1e1530, buffer, text, length, unk38, unk40, a_first, a_second, a_owner, a_field, a_text: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BSString;
class TESForm;

// The string part of the local; its destructor is out of line.
struct TextBuffer1e1530
{
    TextBuffer1e1530() :
        text(nullptr), length(0)
    {}
    ~TextBuffer1e1530();

    // 00
    char* text;
    // 08
    std::uint32_t length;
};

// Local that carries the string plus two words copied from the arguments.
struct LocalText1e1530
{
    LocalText1e1530(std::uint64_t a_first, std::uint64_t a_second) :
        unk38(a_first), unk40(a_second)
    {}

    // 00
    TextBuffer1e1530 buffer;
    // 10
    std::uint64_t unk38;
    // 18
    std::uint64_t unk40;
};

class TESDescription
{
public:
    void GetDescription(BSString& a_text, TESForm* a_owner, std::uint32_t a_field);
    void Function1e1530(BSString& a_text, std::uint64_t a_first, std::uint64_t a_second, TESForm* a_owner, std::uint32_t a_field);
};

class BSString
{
public:
    void Function1e1710(LocalText1e1530* a_text);
};
