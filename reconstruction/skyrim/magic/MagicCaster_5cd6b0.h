// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources and names of the 2013 symbol map among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicItem, EffectSetting, MagicSystem, BSTArray: from MagicCaster_5cd990.h, labelled there
// Projectile::LaunchData: from unmapped/support/LaunchData_5d0030.h, labelled there
// Projectile_804430, HandleManager5d0510_804430, BSPointerHandle, NiPointer: from the included headers, labelled there
// Projectile::Manager, Projectile::Manager::unlimited, Projectile::Manager::limited: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProjectileMatcher, ProjectileMatcher::operator(), Projectile::Manager::Find, Projectile::Manager::FindHandle, ProjectileHandle, g_projectileManager21a36d0, g_invalidHandle219e55c, unk00, kNotFound: GUESS(low)
// a_handle, a_handles, a_launchData, a_out, matches, found, index, count, handles, spell, projectile, launchData, dualCasting, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicCaster_5cd990.h"
#include "../../unmapped/support/FreeFunction_804430.h"
#include "../../unmapped/support/LaunchData_5d0030.h"

using ProjectileHandle = BSPointerHandle<Projectile_804430>;

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c; the number of a handle that names nothing

// Tells whether a projectile was launched from the same base, by the same shooter and from the same hand.
class ProjectileMatcher
{
public:
    bool operator()(const ProjectileHandle& a_handle, const Projectile::LaunchData& a_launchData) const;  // callee at 0x7f71c0, compared as Matches_7f71c0
};

// Partial view: the projectiles in flight.
class Projectile::Manager
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The place of the first projectile in a list that matches.
    static std::uint32_t Find(const BSTArray<ProjectileHandle>& a_handles, const Projectile::LaunchData& a_launchData, const ProjectileMatcher& a_matches)
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = a_handles.size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_matches(a_handles.data[i], a_launchData)) {
                found = i;
            }
        }
        return found;
    }

    // Finds the projectile that such a launch has in flight already; the handle names nothing without one.
    void FindHandle(const Projectile::LaunchData& a_launchData, ProjectileHandle& a_out)
    {
        ProjectileMatcher matches;
        a_out.handle = g_invalidHandle219e55c;
        std::uint32_t index = Find(unlimited, a_launchData, matches);
        if (index < unlimited.size) {
            const ProjectileHandle* const handles = unlimited.data;
            a_out = handles[index];
        } else {
            index = Find(limited, a_launchData, matches);
            if (index < limited.size) {
                const ProjectileHandle* const handles = limited.data;
                a_out = handles[index];
            }
        }
    }

    std::uint64_t              unk00;      // 00
    BSTArray<ProjectileHandle> unlimited;  // 08
    BSTArray<ProjectileHandle> limited;    // 20
};
static_assert(offsetof(Projectile::Manager, limited) == 0x20, "Projectile::Manager::limited offset");

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
