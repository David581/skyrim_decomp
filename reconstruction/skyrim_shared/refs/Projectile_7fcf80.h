// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// Projectile, Projectile::CleanUpPointersOnDisable, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::CleanUpPointersOnDisable: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::ClearReferencedPointers, RefCounted, RefCounted::Release, Projectile::linkedObject, Projectile::trailCounter: STANDIN GUESS(low)
// g_allocContext_tls_0x768: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Counted object; Release drops one count.
class RefCounted
{
public:
    void Release();  // external
};

class TESObjectREFR
{
public:
    virtual void Slot00();
    void ClearReferencedPointers();  // external

    std::uint8_t pad08[0x118];
};

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

class Projectile : public TESObjectREFR
{
public:
    void CleanUpPointersOnDisable();  // compared: 0x7fcf80

    RefCounted*   linkedObject;
    std::uint8_t  pad128[0x20];
    std::uint32_t* trailCounter;
};
static_assert(offsetof(Projectile, linkedObject) == 0x120, "linkedObject offset");
static_assert(offsetof(Projectile, trailCounter) == 0x148, "trailCounter offset");
