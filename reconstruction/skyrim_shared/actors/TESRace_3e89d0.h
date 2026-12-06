// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESRace::Function3e89d0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSKeywordForm, BGSKeyword, TESRace, Function1c8530, ActorState3e89d0, keywordForm, keyword, enabled, HasKeyword: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class BGSKeyword;

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual bool HasKeyword(BGSKeyword* a_keyword);

    BGSKeyword** keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

struct ActorState3e89d0
{
    std::uint8_t unk00[0x760];  // 00
    BGSKeyword*  keyword;       // 760
    std::uint8_t unk768[0x540];  // 768
    bool         enabled;       // CA8
};

ActorState3e89d0* Function1c8530();

class TESRace
{
public:
    bool Function3e89d0();

    std::uint8_t   unk00[0x70];  // 00
    BGSKeywordForm keywordForm;  // 70
};
