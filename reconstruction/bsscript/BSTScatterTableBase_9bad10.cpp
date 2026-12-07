// Source exposure: mixed (local observations, community declarations, and the 2013 linker map).
// Code origin: original reconstruction from local observations; the included smart-pointer bodies are adapted as stated below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9bad10 BSTScatterTableBase::ConditionalRemoveImpl
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and BSTSmartPointerIntrusiveRefCount::Release, used through bsscript/PersistenceVM.h, are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); the bodies in this unit are original.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTScatterTableBase_9bad10.h"
#include "bsscript/TESForm.h"
#include "bsscript/PersistenceVM.h"

// GetOccupied: GUESS(low)
namespace SkyrimScript
{
    // Apply the requested transition only once a live reference can be resolved.
    inline bool HandlePromoteFunctor::operator()(VMHandle handle, bool promote) const
    {
        bool applied;
        if (promote) {
            BSTSmartPointer<PersistenceVM> vm;
            vm.reset(g_skyrimVM->impl);
            auto& policy = vm->GetObjectHandlePolicy();
            auto* reference = static_cast<TESObjectREFR*>(policy.GetObjectForHandle(kReferenceType, handle));
            if (reference && !TestFlagBit(reference->formFlags, kFormFlagBit21)) {
                applied = true;
                auto* cell = LookupPersistenceForm(PersistenceCellID);
                g_dynamicPersistence->PromoteReference(reference, cell);
            } else {
                applied = false;
            }
        } else {
            BSTSmartPointer<PersistenceVM> vm;
            vm.reset(g_skyrimVM->impl);
            auto& policy = vm->GetObjectHandlePolicy();
            auto* reference = static_cast<TESObjectREFR*>(policy.GetObjectForHandle(kReferenceType, handle));
            if (reference && !TestFlagBit(reference->formFlags, kFormFlagBit21)) {
                applied = true;
                auto* cell = LookupPersistenceForm(PersistenceCellID);
                g_dynamicPersistence->DemoteReference(reference, cell, false);
            } else {
                applied = false;
            }
        }
        return applied;
    }

}

namespace
{
    // Advance to the next occupied slot without stepping beyond the allocation.
    static BSTScatterTableBase<VMHandle, bool>::Entry* GetOccupied(
        BSTScatterTableBase<VMHandle, bool>::Entry* start, const BSTScatterTableBase<VMHandle, bool>::Entry* end)
    {
        bool occupied = false;
        auto* current = start;
        while (!occupied && current < end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

}

// Apply a transition to each occupied slot and erase only those that succeeded.
template <>
void BSTScatterTableBase<VMHandle, bool>::ConditionalRemoveImpl(SkyrimScript::HandlePromoteFunctor& predicate)
{
    Entry* current = nullptr;
    const Entry* end = nullptr;
    if (auto* start = entries) {
        end = start + capacity;
        current = GetOccupied(start, end);
    }
    const Entry* stop = entries ? entries + capacity : nullptr;
    while (current != stop) {
        if (predicate(current->key, current->value)) {
            Entry* discarded = current->next;
            if (discarded) {
                if (discarded == sentinel) {
                    std::uint32_t hash;
                    GenerateHandleCRC(hash, current->key);
                    auto* previous = &entries[hash & (capacity - 1)];
                    if (previous != current) {
                        while (previous->next != current) {
                            previous = previous->next;
                        }
                        previous->next = sentinel;
                    }
                    discarded = current++;
                } else {
                    current->key = discarded->key;
                    current->value = discarded->value;
                    current->next = discarded->next;
                    if (discarded < current) {
                        ++current;
                    }
                }
                discarded->next = nullptr;
                ++freeCount;
            }
            current = GetOccupied(current, end);
        } else {
            do {
                ++current;
            } while (current < end && !current->next);
        }
    }
}
