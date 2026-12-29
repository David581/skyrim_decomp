// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCombatStyle: EXE_RTTI
// TESCombatStyle::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 06 of the TESCombatStyle vtable; the CrashLogger PDB (59818@2026.10.24) has the name too, with a prototype that lacks the file and the result
// CombatStyleGeneralData, CombatStyleMeleeData, CombatStyleCloseRangeData, CombatStyleLongRangeData, CombatStyleFlightData and their members: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyle::generalData, TESCombatStyle::meleeData, TESCombatStyle::closeRangeData, TESCombatStyle::longRangeData, TESCombatStyle::flightData, TESCombatStyle::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadGeneralData26a640, ReadMeleeData26a780, ReadFlightData26a570, SwapBytes, ReadSwapped, a_value, a_data, a_file, bits: GUESS(low); the merged unit leaves/TESFileReadDataEndian_01.h has the three callees as ReadStruct_26a640, ReadStruct_26a780 and ReadStruct_26a570
// TESForm, TESFile, AutoScrapBuffer, AutoMemContext: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/world/TESImageSpace_2a62b0.h"

struct CombatStyleGeneralData
{
    float offensiveMult;       // 00
    float defensiveMult;       // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;      // 0C
    float magicScoreMult;      // 10
    float rangedScoreMult;     // 14
    float shoutScoreMult;      // 18
    float unarmedScoreMult;    // 1C
    float staffScoreMult;      // 20
    float avoidThreatChance;   // 24
};

struct CombatStyleMeleeData
{
    float attackIncapacitatedMult;       // 00
    float powerAttackIncapacitatedMult;  // 04
    float powerAttackBlockingMult;       // 08
    float bashMult;                      // 0C
    float bashRecoilMult;                // 10
    float bashAttackMult;                // 14
    float bashPowerAttackMult;           // 18
    float specialAttackMult;             // 1C
};

struct CombatStyleFlightData
{
    float hoverChance;           // 00
    float diveBombChance;        // 04
    float groundAttackChance;    // 08
    float hoverTimeMult;         // 0C
    float groundAttackTimeMult;  // 10
    float perchAttackChance;     // 14
    float perchAttackTimeMult;   // 18
    float flyingAttackChance;    // 1C
};

// Turns the bytes of a stored number round, for files written in the other byte order.
inline void SwapBytes(float& a_value)
{
    std::uint32_t& bits = reinterpret_cast<std::uint32_t&>(a_value);
    // the file keeps the number in the other byte order
    bits = _byteswap_ulong(bits);
}

struct CombatStyleCloseRangeData
{
    float circleMult;         // 00
    float fallbackMult;       // 04
    float flankDistanceMult;  // 08
    float stalkTimeMult;      // 0C
};

struct CombatStyleLongRangeData
{
    float strafeMult;  // 00
};

inline void SwapBytes(CombatStyleCloseRangeData& a_data)
{
    SwapBytes(a_data.circleMult);
    SwapBytes(a_data.fallbackMult);
    SwapBytes(a_data.flankDistanceMult);
    SwapBytes(a_data.stalkTimeMult);
}

inline void SwapBytes(CombatStyleLongRangeData& a_data)
{
    SwapBytes(a_data.strafeMult);
}

// Reads a record of numbers. When the record is shorter than the data, what it does not overwrite is swapped twice
// and so stays as it was.
template <class T>
void ReadSwapped(TESFile* a_file, T& a_data)
{
    if (a_file->unk2E9 && a_file->chunkSize < sizeof(T)) {
        SwapBytes(a_data);
    }
    a_file->ReadData(&a_data, sizeof(T));
    if (a_file->unk2E9) {
        SwapBytes(a_data);
    }
}

bool ReadGeneralData26a640(TESFile* a_file, CombatStyleGeneralData* a_data);  // callee at 0x26a640
bool ReadMeleeData26a780(TESFile* a_file, CombatStyleMeleeData* a_data);      // callee at 0x26a780
bool ReadFlightData26a570(TESFile* a_file, CombatStyleFlightData* a_data);    // callee at 0x26a570

class TESCombatStyle : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x269e90

    CombatStyleGeneralData    generalData;     // 20 - CSGD
    CombatStyleMeleeData      meleeData;       // 48 - CSME
    CombatStyleCloseRangeData closeRangeData;  // 68 - CSCR
    CombatStyleLongRangeData  longRangeData;   // 78 - CSLR
    CombatStyleFlightData     flightData;      // 7C - CSFL
    std::uint32_t             flags;           // 9C - DATA
};
static_assert(offsetof(TESCombatStyle, closeRangeData) == 0x68, "closeRangeData offset");
static_assert(offsetof(TESCombatStyle, flags) == 0x9C, "flags offset");
static_assert(sizeof(TESCombatStyle) == 0xA0, "TESCombatStyle size");
