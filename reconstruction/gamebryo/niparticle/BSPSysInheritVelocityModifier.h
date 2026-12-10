// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; community declarations; sibling symbol-file names).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysInheritVelocityModifier, LinkObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// linkedObject: GUESS(low)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysInheritVelocityModifier::CreateObject, BSPSysInheritVelocityModifier::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// unk38, unk40, unk48, unk50, unk58: GUESS(low); fields up to the allocation size, unidentified
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSPSysInheritVelocityModifier::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the override of the base pure virtual, declared so the class is concrete; declared only, its definition is not reconstructed yet
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

#include "NiPSysModifier.h"

class BSPSysInheritVelocityModifier : public NiPSysModifier
{
public:
    BSPSysInheritVelocityModifier();

    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    void LinkObject(NiStream& stream) override;

private:
    NiAVObject* linkedObject;

    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
};
static_assert(sizeof(BSPSysInheritVelocityModifier) == 0x60, "the allocation size both factories request");
