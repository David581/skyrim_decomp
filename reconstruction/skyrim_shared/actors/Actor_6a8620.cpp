// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6a8620 Actor::OnActorCollision
// CI hash: 0x6a8620 ?OnActorCollision@Actor@@QEAA?AW4ForEachResult@@AEBVMovementMessageActorCollision@@@Z
// Adapted bodies: Actor::OnActorCollision (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp, CC0-1.0)
#include "Actor_6a8620.h"

#include "bscore/AutoMemContext.h"

// Reacts to another actor running into this one; the player or the player's mount can cause a bump reaction.
ForEachResult Actor::OnActorCollision(const MovementMessageActorCollision& a_message)
{
    AutoMemContext context(0x68);
    BSPointerHandle<Actor> otherHandle = a_message.GetOtherActor();
    BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> other(otherHandle);
    if (other && otherHandle.handle != unk1F0.handle) {
        if (ShouldRespondToActorCollision(a_message, other)) {
            const NiPoint3 delta = other->position - position;
            const float direction = delta.GetPolarAngle() - GetHeading(false);
            if (currentProcess) {
                TESPackage* runOnce = currentProcess->GetRunOncePackage();
                if (currentProcess->GetBumpState() == ActorProcess::kNone) {
                    currentProcess->SetBumpState(ActorProcess::kSmall);
                }
                currentProcess->SetLastBumpDirection(direction);
                currentProcess->SetPlayerActionReaction(ActorProcess::kActorCollision);

                NiPointer<Actor> playerMount;
                if (other->IsBeingRidden()) {
                    g_player->GetMount(playerMount);
                }
                if ((other.get() == g_player && (g_player->unkBEA & 8) == 0) || other.get() == playerMount.get()) {
                    if (DoGetMovementSpeed() >= fBigBumpSpeed.value || other->IsSprinting()) {
                        currentProcess->SetBumpState(ActorProcess::kLarge);
                        InitiateBumpReactionPackage(other.get(), true, false);
                    } else if (!runOnce || runOnce->packType != TESPackage::kBumpReaction) {
                        currentProcess->RespondToSmallBump(this, other.get());
                    }
                }
                currentProcess->SetLastBumpDirection(0.0f);
            }
        }
    }
    return ForEachResult::kContinue;
}
