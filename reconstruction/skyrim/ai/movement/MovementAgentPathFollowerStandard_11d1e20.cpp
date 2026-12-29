// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: MovementAgentPathFollowerStandard::PlayActionAtNode, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_a_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d1e20 MovementAgentPathFollowerStandard::PlayActionAtNode
// CI hash: 0x11d1e20 ?PlayActionAtNode@MovementAgentPathFollowerStandard@@QEAAXAEBUPathFollowerStateUpdateData@@I@Z
#include "MovementAgentPathFollowerStandard_11d1e20.h"

// Runs the action that belongs to a node of the path and sends its message to the movement controller.
void MovementAgentPathFollowerStandard::PlayActionAtNode(const PathFollowerStateUpdateData& a_update, std::uint32_t a_nodeIndex)
{
    BSTSmartPointer<MovementMessage> message{ nullptr };
    const BSPathingNode* const nodes = path->nodes.data;
    if (nodes[a_nodeIndex].GetActionAtNode(message) && registerInterface) {
        IMovementMessageInterface* const receiver = registerInterface->GetInterface_2(g_messageInterfaceName3350a40);
        if (receiver) {
            IPathFollowerAction* const action = message.ptr->GetPathFollowerAction();
            if (action) {
                PathFollowerActionExecuteData data;
                data.nextParameter = 0.0f;
                if (action->Execute(a_update, data)) {
                    lastParameter = data.nextParameter;
                    const float lastNode = static_cast<float>(path->nodes.size - 1);
                    if (data.nextParameter > lastNode) {
                        lastParameter = lastNode;
                    }
                }
            }
            receiver->SendMessage(message);
        }
    }
}
