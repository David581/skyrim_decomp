// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESObjectARMA, TESObjectARMA::dtor, TESForm, TESRaceForm, BGSBipedObjectForm, Race_28: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

struct TESRace_e57679c0;

class TESForm
{
public:
    virtual ~TESForm();                 // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESRaceForm
{
public:
    virtual ~TESRaceForm();                  // 00
    TESRace_e57679c0* Race_28;               // 08 (object offset 0x28)
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class BGSBipedObjectForm
{
public:
    virtual ~BGSBipedObjectForm();           // 00
};

class TESObjectARMA : public TESForm, public TESRaceForm, public BGSBipedObjectForm
{
public:
    TESObjectARMA();
    virtual ~TESObjectARMA();
};
