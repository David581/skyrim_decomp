// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; sibling symbol-file names; through NiObject.h, community declarations).
// Code origin: original reconstruction using an existing modifier declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGravityModifier, strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysGravityStrengthCtlr, GetTargetValue, SetTargetValue, modifier: GUESS(low)
// NiPSysGravityStrengthCtlr::CreateObject, NiPSysGravityStrengthCtlr::CreateStreamObject: GUESS(low); named after the matched pair 0x1004240 / 0x1004b20, whose names are guesses too
// ObjectBasefb1150, unk10, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, standing for the leading padding00[0x58] storage of the stub
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// ObjectBasefb1150::CopyMembers, a_dest, a_cloning: GUESS(low); CopyMembers is out of line, as in the matched 0xf8d4e0
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../nimain/NiObject.h"

namespace ResearchLayouts { class NiPSysGravityModifierLayout; }

class ObjectBasefb1150 : public NiObject
{
public:
    ObjectBasefb1150();
    void CopyMembers(ObjectBasefb1150* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x48];  // 10
};

class NiPSysGravityStrengthCtlr : public ObjectBasefb1150
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();
    // Clones this object under its memory allocation context.
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void GetTargetValue(float& value) const;
    void SetTargetValue(float value);

private:
    ResearchLayouts::NiPSysGravityModifierLayout* modifier;
};
static_assert(sizeof(NiPSysGravityStrengthCtlr) == 0x60, "the allocation size both factories request");
