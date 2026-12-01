// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiNode, BSNiNode, BSMultiBoundNode, BSCPCullingType, multiBound, cullingMode, lastAccumTime: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBound: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiBound;

enum class BSCPCullingType : std::int32_t {
    kNormal = 0,
    kAllPass = 1,
    kAllFail = 2,
    kIgnoreMultiBounds = 3,
    kForceMultiBoundsNoUpdate = 4
};

class NiNode {
public:
    virtual ~NiNode();

    std::uint64_t unk08[36];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size mismatch");

class BSNiNode : public NiNode {
public:
    BSNiNode(std::uint32_t a_numChildren, bool a_flag);
    ~BSNiNode() override;
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size mismatch");

class BSMultiBoundNode : public BSNiNode {
public:
    explicit BSMultiBoundNode(std::uint32_t a_numChildren);
    ~BSMultiBoundNode() override;

    BSMultiBound* multiBound;
    BSCPCullingType cullingMode;
    float lastAccumTime;
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset mismatch");
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "BSMultiBoundNode::cullingMode offset mismatch");
static_assert(offsetof(BSMultiBoundNode, lastAccumTime) == 0x134, "BSMultiBoundNode::lastAccumTime offset mismatch");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size mismatch");
