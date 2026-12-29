// Source exposure: mixed (the pinned image listing; community declarations; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, RefrInteraction, MountInteraction: EXE_RTTI STANDIN; partial views, the merged refs/RefrInteraction_73cb60.h has more of them
// Actor::GetMountInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function686420, Actor::MountActor, MountInteraction::unk20, MountInteraction::unk28, MountInteraction::unk30: GUESS(low)
// Actor::IsBeingRidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrInteraction::unk10, RefrInteraction::unk18, StartInteraction78ca60, a_rider, a_interaction, a_size, kInteractionContext: GUESS(low)
// RefrInteraction::unk0C, a_mount, a_force, a_flag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"

class Actor;

class RefrInteraction : public BSIntrusiveRefCounted
{
public:
    virtual ~RefrInteraction();  // 00

    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// A rider getting on a mount.
class MountInteraction : public RefrInteraction
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MountInteraction(Actor* a_rider, Actor* a_mount);  // callee at 0x73ca00

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");

class Actor
{
public:
    bool IsBeingRidden() const;                                              // callee at 0x6be200
    bool GetMountInteraction(BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x2e6710
    void Function686420(bool a_flag);                                        // callee at 0x686420

    // Puts this actor on the mount; true when that is under way or already so.
    bool MountActor(Actor* a_mount, bool a_force);  // compared: 0x6d34a0
};

bool StartInteraction78ca60(Actor* a_actor, const BSTSmartPointer<RefrInteraction>& a_interaction, bool a_force);  // callee at 0x78ca60
