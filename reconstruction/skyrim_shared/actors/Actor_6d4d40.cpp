// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6d4d40 Actor::Function6d4d40
// CI hash: 0x6d4d40 ?Function6d4d40@Actor@@QEAAXPEBX@Z
// Adapted bodies: none
#include "Actor_6d4d40.h"

class AllocTagScope
{
public:
    explicit AllocTagScope(std::uint32_t a_tag) : previous(gAllocTag) { Apply(a_tag); }
    ~AllocTagScope() { Apply(previous); }

private:
    static void Apply(std::uint32_t a_value) { gAllocTag = a_value; }

    std::uint32_t previous;
};

void Actor::Function6d4d40(const void* a_key)
{
    AllocTagScope scope(0x5F);
    ListNode* prev = nullptr;
    for (ListNode* node = head; node; node = node->next) {
        if (node->key == a_key) {
            if (prev) {
                prev->next = node->next;
            } else {
                head = node->next;
            }
            FreeNode(node, sizeof(ListNode));
            return;
        }
        prev = node;
    }
}
