// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5ee800 MenuTopicManager::Function5ee800
// CI hash: 0x5ee800 ?Function5ee800@MenuTopicManager@@QEAAPEAXXZ
// Adapted bodies: none
#include "MenuTopicManager_5ee800.h"

// Returns the first word of the selected node, or null when no node is selected.
void* MenuTopicManager::Function5ee800()
{
    MenuTopicNode* node = selectedNode;
    if (node != nullptr) {
        return node->next;
    }
    return node;
}
