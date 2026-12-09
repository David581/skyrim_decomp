// Near miss: 91.18% | register-schedule
// Source exposure: mixed (the pinned image listing; RTTI of the allocator functor).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4800 BSTArray<NiPointer<ActorKnowledge>>::PushBack
// Adapted bodies: none
#include "include/7c4800/ActorKnowledge_7c4800.h"

#include <new>
template <>
void BSTArray<NiPointer<ActorKnowledge>>::PushBack(ActorKnowledge* a_object)
{
    std::uint32_t index;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grow(&allocator);
        index = sizeBase.AddSlot(grow, allocator.capacity, sizeof(NiPointer<ActorKnowledge>));
    }
    if (index != 0xFFFFFFFFu) {
        ::new (static_cast<NiPointer<ActorKnowledge>*>(allocator.data) + index) NiPointer<ActorKnowledge>(a_object);
    }
}
