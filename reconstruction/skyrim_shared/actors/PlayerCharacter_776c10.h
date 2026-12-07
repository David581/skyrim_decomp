// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, PlayerCharacter::CheckValidTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, PlayerCharacter::IsPlayerReady776c10, TESObjectREFR::IsRelatedTo776c10, gPlayer776c10: GUESS(low)
#pragma once

class PlayerCharacter;

class TESObjectREFR
{
public:
    bool IsRelatedTo776c10(PlayerCharacter* player);
};

extern PlayerCharacter* gPlayer776c10;

class PlayerCharacter
{
public:
    bool CheckValidTarget(TESObjectREFR* target);
    bool IsPlayerReady776c10();
};
