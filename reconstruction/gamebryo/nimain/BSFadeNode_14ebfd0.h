// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode: EXE_RTTI; the owner of this function is not known, the class is the inventory's guess
// BSFadeNode::VisitIfPresent, BSFadeNodeVisitor, context, VisitFadeNode: GUESS(low)
#pragma once

class BSFadeNode;

// A one-pointer visitor object handed to the visit by reference.
struct BSFadeNodeVisitor
{
    void* context;  // 00
};

void VisitFadeNode(BSFadeNode* a_node, BSFadeNodeVisitor& a_visitor);

class BSFadeNode
{
public:
    // Builds a visitor around a_context and runs it on a node that may be absent.
    static void VisitIfPresent(BSFadeNode* a_node, void* a_context);  // compared: 0x14ebfd0
};
