// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; symbol-file names and sibling sources through included and merged headers).
// Code origin: adapted in part; see the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41d570 Character::Function41d570
// Adapted bodies: the inline bodies named in the header
#include "Character_41d570.h"

// guess: how far behind the place it asked for this follower has to stay. The leader's followers are put in order, then
// placed one behind the other so that none stands closer than the sum of two radii and the space between followers.
float Character::Function41d570(Actor* a_leader)
{
    float result = 0.0f;
    if (a_leader) {
        BSReadLockGuard guard(a_leader->extraList.lock);
        if (ExtraFollower* const followers = a_leader->extraList.GetFollowerExtra()) {
            std::uint32_t count = followers->actorFollowers.size;
            if (count > 1) {
                BSScrapArray<FollowerPosition> positions(count);
                std::uint32_t                  added = 0;
                for (std::uint32_t i = 0; added < count;) {
                    const ExtraFollower::FollowerInfo& info = followers->actorFollowers[i];
                    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> actor(info.actor);
                    if (actor) {
                        FollowerPosition& entry = positions[added];
                        entry.actor = actor.get();
                        const NiPoint3 offset = a_leader->position - actor->position;
                        entry.distanceSquared = offset.Dot(offset);
                        entry.followDistance = info.intendedFollowDistance;
                        entry.radius = actor->GetBoundRadius();
                        ++added;
                    } else {
                        --count;
                    }
                    ++i;
                }
                positions.SetSize(count);

                if (positions.size > 1) {
                    Function41e000(positions, After41e000(), 0, positions.size - 1);
                }

                float                   place = 0.0f;
                const FollowerPosition* entry = positions.begin();
                for (std::uint32_t i = 0; i < count; ++i, ++entry) {
                    if (i > 0) {
                        place += positions[i - 1].radius + entry->radius + fFollowSpaceBetweenFollowers.data.f;
                    }
                    place = entry->followDistance > place ? entry->followDistance : place;
                    if (entry->actor == this) {
                        result = place - entry->followDistance;
                        break;
                    }
                }
            }
        }
    }
    return result;
}
