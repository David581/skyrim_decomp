// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; community declarations; sibling symbol-file names).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityFieldModifier: GUESS(low)
// Class spelling follows the qualified Address Library names.
// SaveBinary, NiPSysGravityFieldModifier::~NiPSysGravityFieldModifier: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// axis: GUESS(low)
// NiPSysGravityFieldModifier::CreateObject, NiPSysGravityFieldModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysGravityFieldModifier::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the override of the base pure virtual, declared so the class is concrete; declared only, its definition is not reconstructed yet
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

#include "NiPSysFieldModifier.h"

class NiPSysGravityFieldModifier : public NiPSysFieldModifier
{
public:
    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiPSysGravityFieldModifier();
    ~NiPSysGravityFieldModifier() override = default;
    void SaveBinary(NiStream& stream) override;

private:
    NiPoint3 axis;
    std::uint8_t unk5c[0xC];
};
static_assert(sizeof(NiPSysGravityFieldModifier) == 0x68, "measured allocation size");
