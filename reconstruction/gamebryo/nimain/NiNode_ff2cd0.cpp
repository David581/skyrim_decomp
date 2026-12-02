// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff2cd0 BSMultiBoundNode::BSMultiBoundNode
// CI hash: 0xff2cd0 ??0BSMultiBoundNode@@QEAA@I@Z
// Adapted bodies: none
#include "NiNode_ff2cd0.h"

// Constructs a BSMultiBoundNode (owner differs from the file name because the
// base-class constructor call and layout at 0x128..0x138 match BSMultiBoundNode).
BSMultiBoundNode::BSMultiBoundNode(std::uint32_t a_numChildren)
    : BSNiNode(a_numChildren, true),
      multiBound(nullptr),
      cullingMode(BSCPCullingType::kNormal),
      lastAccumTime(0.0f) {}
