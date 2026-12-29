// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; merged units of this project, one of which takes string names from sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTextDisplayData, displayName, displayNameText, ownerQuest, ownerInstance, temperFactor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMessage, TESQuest, TESForm, TESFullName, TESFullName::GetFullName, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSString::Set: SIBLING(fo4-private@1b765c70, author-permission); as the merged header bscore/BSStringT_10d660.h labels it
// Setting, f, s, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BSString::Format: GUESS(low); the callee the merged unit skyrim/interface/Owner127190 names
// ExtraTextDisplayData::Function189b40, TemperGrade, g_temperGrades, minimum, weaponName, armorName, Function18e210, Function399c40, g_nameSuffixFormat, g_nameWithSuffixFormat, TextString, a_result, a_object, a_temper, unk00, unk04, unk1B: GUESS(low)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unlock118990: from the included header, labelled there
// BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::Unk01, TESFullName::Unk02, TESFullName::Unk03, TESFullName::Unk04: GUESS(low); slots not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlock118990.h"

class BSString
{
public:
    ~BSString();  // callee at 0x10d6a0

    bool      Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710
    void      Format(const char* a_format, ...);                    // callee at 0x127190
    BSString& operator+=(const char* a_text);                       // callee at 0x1497e0

    char*         data{ nullptr };  // 00
    std::uint16_t size{ 0 };        // 08
    std::uint16_t capacity{ 0 };    // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// guess: a string built from a plain text; an empty text is not stored. It is a class of its own, since the image destroys the
// finished local through 0x18eb60 and only its base, while it is being built, through ~BSString at 0x10d6a0.
class TextString : public BSString
{
public:
    explicit TextString(const char* a_text)
    {
        if (a_text && *a_text) {
            Set(a_text);
        }
    }
};

// A game setting that holds a number or a text.
class Setting
{
public:
    virtual ~Setting();  // 00

    union
    {
        float       f;
        const char* s;
    };  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // callee at 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();                  // 00
    virtual void        Unk01();             // 01
    virtual void        Unk02();             // 02
    virtual void        Unk03();             // 03
    virtual void        Unk04();             // 04
    virtual const char* GetFullName() const;  // 05
};

class BGSMessage : public TESForm, public TESFullName
{
};

class TESQuest;

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr std::int32_t kCustomName = -2;
    static constexpr std::uint8_t kWeaponFormType = 0x29;

    // Writes the name an item is shown under.
    void Function189b40(BSString& a_result, const TESForm* a_object, float a_temper) const;  // compared: 0x189b40

    const char*   displayName;      // 10
    BGSMessage*   displayNameText;  // 18
    TESQuest*     ownerQuest;       // 20
    std::int32_t  ownerInstance;    // 28
    float         temperFactor;     // 2C
};

// One step of improvement: the least factor that reaches it and what it is called.
struct TemperGrade
{
    const Setting* minimum;     // 00
    const Setting* weaponName;  // 08
    const Setting* armorName;   // 10
};

extern const TemperGrade g_temperGrades[6];  // data at 0x20770b0

extern const char g_nameSuffixFormat[];      // data at 0x17ed684
extern const char g_nameWithSuffixFormat[];  // data at 0x17ed690

void Function18e210(BSString& a_text, const BSString& a_name);                      // callee at 0x18e210
void Function399c40(BSString& a_text, TESQuest* a_quest, std::int32_t a_instance);  // callee at 0x399c40
