// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// MenuTopicManager, Function5ee800, selectedNode, MenuTopicNode, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MenuTopicNode
{
    void* next;  // 00
};

class MenuTopicManager
{
public:
    void* Function5ee800();  // 0x5ee800

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    MenuTopicNode* selectedNode;     // 18
};
static_assert(offsetof(MenuTopicManager, selectedNode) == 0x18, "selectedNode offset");
