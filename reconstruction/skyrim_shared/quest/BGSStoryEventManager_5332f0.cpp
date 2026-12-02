// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5332f0 BGSStoryEventManager::GetEventMemberArray
// CI hash: 0x5332f0 ?GetEventMemberArray@BGSStoryEventManager@@QEAAPEAXI@Z
// Adapted bodies: none
#include "BGSStoryEventManager_5332f0.h"

// Returns the member pointer stored in the slot at a_index of the slot array that the
// first member of this object points to. No bounds check is made.
void* BGSStoryEventManager::GetEventMemberArray(std::uint32_t a_index)
{
    return slots[a_index].memberArray;
}
