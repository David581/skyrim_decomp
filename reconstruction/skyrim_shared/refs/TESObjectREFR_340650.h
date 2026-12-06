// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, BGSLocation, BGSKeyword: EXE_RTTI
// TESObjectREFR::InSameLocation340650, TESObjectREFR::GetLocation2f3b70, BGSLocation::FindWithKeyword299bd0: GUESS(low); the parameter is assumed to be a keyword
#pragma once

class BGSKeyword;

class BGSLocation
{
public:
    BGSLocation* FindWithKeyword299bd0(BGSKeyword* keyword);
};

class TESObjectREFR
{
public:
    static bool InSameLocation340650(TESObjectREFR* first, TESObjectREFR* second, BGSKeyword* keyword);  // compared: 0x340650

    BGSLocation* GetLocation2f3b70();
};
