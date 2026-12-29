// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; merged units; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below; offsets, settings and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7c1200 SpectatorPackage::MakeCombatComment
// Adapted bodies: SpectatorPackage::MakeCombatComment from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_f4.cpp (CC0-1.0); there the random number comes from BSRandom::UnsignedInt, here from a generator of the function's own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_9_f4.cpp:544
// MakeCombatComment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_actor, a_flag, generator, chance, targetRef, target, kNoLimit, kPercent: GUESS(low); Fallout 4 has apActor, bflag, iChance, sptarget and ptarget
#include "SpectatorPackage_7c1200.h"

// The bound that lets the generator give any number, and the range of a chance in percent.
static constexpr std::uint32_t kNoLimit = 0xFFFFFFFF;
static constexpr std::uint32_t kPercent = 100;

// Lets an actor who watches a fight say a line about it to the one who is attacked, by chance and not again until the comment timer has run down.
// Without a_flag it ends the greeting and has the actor stop instead.
void SpectatorPackage::MakeCombatComment(Actor* a_actor, bool a_flag)
{
    if (!a_flag) {
        a_actor->currentProcess->SetGreetingPlayer(false);
        a_actor->StopMoving(unknownLocationConstant1b5be28);
        return;
    }

    if (threatInfoList.QSize() > 0) {
        static Generator_ce4400 generator;
        const int               chance = generator.Functionce44e0(kNoLimit) % kPercent;

        const ActorRefPtr targetRef(threatInfoList[0].GetTarget());
        if (targetRef) {
            Actor* const target = targetRef->As();
            if (target) {
                if (a_actor->currentProcess && !a_actor->currentProcess->IsGreetingPlayer() &&
                    chance < fAISocialchanceForConversation.GetFloat() && conversationTimer <= 0.0f) {
                    a_actor->dialogueItemTarget = ActorHandles::GetHandle(target);
                    a_actor->currentProcess->ProcessGreet(a_actor, DIALOGUE_TYPE::kMiscellaneous, DIALOGUE_SUBTYPE::kObserveCombat, targetRef.get(), nullptr, false, false, true, false);
                    conversationTimer = fAISpectatorCommentTimer.GetFloat();
                }
                conversationTimer -= g_frameTime3275608;
            }
        }
    }
}
