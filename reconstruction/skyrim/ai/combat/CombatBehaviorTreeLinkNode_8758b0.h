// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatBehaviorTreeManager, GetSingleton, FindTree: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeLinkNode, Function8758b0, Context, treeName, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorTreeManager {
public:
    static CombatBehaviorTreeManager* GetSingleton();
    void* FindTree(const std::uint64_t* a_treeName);
};

class CombatBehaviorTreeLinkNode {
public:
    struct Context {
        std::uint64_t unk00;
        std::uint64_t unk08;
        std::uint64_t unk10;
        std::uint64_t unk18;
        std::uint32_t count;
    };

    bool Function8758b0(const Context* a_context);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t treeName;
};

static_assert(offsetof(CombatBehaviorTreeLinkNode::Context, count) == 0x20, "Context::count offset");
static_assert(offsetof(CombatBehaviorTreeLinkNode, treeName) == 0x28, "CombatBehaviorTreeLinkNode::treeName offset");
