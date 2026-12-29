// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x536570 BGSStoryManagerQuestFinder::VisitBranchNode
// CI hash: 0x536570 ?VisitBranchNode@BGSStoryManagerQuestFinder@@UEAA?AW4VisitControl@BGSStoryManagerTreeVisitor@@AEAVBGSStoryManagerBranchNode@@@Z
// Adapted bodies: VisitBranchNode and IsDeleted from the cited sibling (CC0-1.0), whose test of the quest limit is not in this image; BSRandom::Int follows UnsignedInt of the merged skyrim_shared/actors/Actor_6d4650.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_2_o2.cpp:392
// result, cursor, paramdata, count, remaining, pick, child, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kRandom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a NodeFlag of the story nodes
#include "BGSStoryManagerQuestFinder_536570.h"

namespace
{
    // Set in the flags of a node that tries its children in random order.
    constexpr std::uint16_t kRandom = 1 << 0;
}

// Goes into the children of a branch when its conditions hold for the event, in order or at random, until one of them
// ends the walk. While the cursor still has ancestors, it first lets the next one accept the walk. The branch counts as
// visited unless the result says to skip it.
BGSStoryManagerTreeVisitor::VisitControl BGSStoryManagerQuestFinder::VisitBranchNode(BGSStoryManagerBranchNode& a_node)
{
    VisitControl result = VisitControl::kContinue;
    if (currentCursorDepth >= 0) {
        BGSStoryManagerTreeForm* const cursor = cursorAncestry[currentCursorDepth--];
        result = cursor->AcceptVisitor(*this);
    }

    if (result == VisitControl::kContinue) {
        ConditionCheckParams paramdata(gPlayerCharacter, gPlayerCharacter, nullptr);
        paramdata.questStartEvent = pEvent;
        if (a_node.QConditions()->IsTrue(paramdata)) {
            g_storyManager->AddLogEntry(BGSStoryManager::NodePassed, pEvent, &a_node, a_node.parent, false, 0.0f, 0.0f);

            const std::uint32_t count = a_node.children.size;
            if (a_node.flags.nodeFlags & kRandom) {
                // Children that this walk has visited before and deleted ones do not count.
                std::uint32_t remaining = count;
                for (std::uint32_t i = 0; i < count; ++i) {
                    const BGSStoryManagerNodeBase* const child = a_node.children[i];
                    if (child->lastVisitorID == queryID || IsDeleted(*child)) {
                        --remaining;
                    }
                }

                // Each round picks one of the children that are left.
                while (result == VisitControl::kContinue && remaining) {
                    std::uint32_t pick = BSRandom::Int(0, remaining);
                    for (std::uint32_t i = 0; i < count; ++i) {
                        BGSStoryManagerNodeBase* const child = a_node.children[i];
                        if (CanVisit(*child)) {
                            if (pick == 0) {
                                result = child->AcceptVisitor(*this);
                                --remaining;
                                break;
                            }
                            --pick;
                        }
                    }
                }
            } else {
                for (std::uint32_t i = 0; result == VisitControl::kContinue && i < count; ++i) {
                    BGSStoryManagerNodeBase* const child = a_node.children[i];
                    if (CanVisit(*child)) {
                        result = child->AcceptVisitor(*this);
                    }
                }
            }
        } else {
            g_storyManager->AddLogEntry(BGSStoryManager::NodeFailed, pEvent, &a_node, a_node.parent, false, 0.0f, 0.0f);
        }
    }

    if (result != VisitControl::kSkip) {
        a_node.lastVisitorID = queryID;
    }
    return result;
}
