// Source exposure: mixed (CrashLogger community PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7c2ff0 TrespassPackage::WriteToSaveGame
// Adapted bodies: none
#include "TrespassPackage_7c2ff0.h"

// Saves the base package state, then the five four-byte members and the referenced form.
void TrespassPackage::WriteToSaveGame(BGSSaveGameBuffer* a_buf)
{
    TESPackage::WriteToSaveGame(a_buf);
    a_buf->SaveDataEndian(&unkE0, sizeof(unkE0), sizeof(std::uint32_t), 0);
    a_buf->SaveDataEndian(&unkE4, sizeof(unkE4), sizeof(std::uint32_t), 0);
    a_buf->SaveDataEndian(&unkF0, sizeof(unkF0), sizeof(std::uint32_t), 0);
    a_buf->SaveDataEndian(&unkF4, sizeof(unkF4), sizeof(std::uint32_t), 0);
    a_buf->SaveDataEndian(&unkF8, sizeof(unkF8), sizeof(std::uint32_t), 0);
    a_buf->SaveForm(unkE8, 0);
}
