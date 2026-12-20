// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd0a390 Scaleform::GFx::ASStringManager::FreeStringNode
// Adapted bodies: none
#include "ASStringManager_d0a390.h"

namespace Scaleform {
namespace GFx {

// Releases a node's text buffer to the small-block list or the heap and returns the node to the free node list.
void ASStringManager::FreeStringNode(ASStringNode* node)
{
    FreeChunk* data = node->pData;
    if (data) {
        if (!(node->hashFlags & 0x40000000)) {
            if (node->size < 0x10) {
                data->pNext = pFreeChunks;
                pFreeChunks = data;
            } else {
                GlobalHeapSlot3275ae0->Free(data);
            }
        }
        node->pData = nullptr;
    }
    node->pNextFree = pFreeNodes;
    pFreeNodes = node;
}

}  // namespace GFx
}  // namespace Scaleform
