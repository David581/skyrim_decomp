// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: STANDIN GUESS(low); only the list head the body edits
// Function6d4d40, ListNode, key, next, head, gAllocTag, AllocTagScope, FreeNode: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ListNode
{
    const void* key;
    std::uint64_t pad08;
    ListNode* next;
};
static_assert(sizeof(ListNode) == 0x18, "ListNode size");

extern __declspec(thread) std::uint32_t gAllocTag;

void FreeNode(void* a_ptr, std::size_t a_size);

class Actor
{
public:
    void Function6d4d40(const void* a_key);  // compared: 0x6d4d40

    std::uint8_t pad00[0x188];
    ListNode* head;
};
static_assert(offsetof(Actor, head) == 0x188, "head");
