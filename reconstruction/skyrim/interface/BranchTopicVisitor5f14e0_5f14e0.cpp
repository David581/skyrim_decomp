// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f14e0 BranchTopicVisitor5f14e0::Visit
// Adapted bodies: none
#include "BranchTopicVisitor5f14e0_5f14e0.h"

VisitResult BranchTopicVisitor5f14e0::Visit(BGSDialogueBranch* branch)
{
    if (branch) {
        TESTopic* const topic = branch->startingTopic;
        if (topic) {
            if (topic->data.subtype != DIALOGUE_DATA::kRumors || !g_menuTopicManager31df408->rumorTopicAdded) {
                if (g_menuTopicManager31df408->StartGreeting(topic, greetingTarget, false) && topic->data.subtype == DIALOGUE_DATA::kRumors) {
                    g_menuTopicManager31df408->rumorTopicAdded = true;
                }
            }
        }
    }
    return VisitResult::kContinue;
}
