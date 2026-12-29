// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7e86d0 Explosion::Function7e86d0
// Adapted bodies: none.
#include "Explosion_7e86d0.h"

constexpr std::int32_t  kNoDamageNode = -1;
constexpr std::uint32_t kDamageContext = 0x60;

// Marks the damage node that the explosion hit on the actor of the data. A hit is taken while fewer than two records
// exist, or when its time comes before all of them. It replaces a record once two have been looked at, else it adds one.
void Explosion::Function7e86d0(DamageNodeData* a_data, NiAVObject* a_hit, float a_time)
{
    if (!a_data) {
        return;
    }

    const ObjectRefHandle handle = a_data->actor;
    ObjectRefPtr          ref(handle);
    if (ref) {
        Actor* const actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref.get()) : nullptr;
        if (actor) {
            std::int32_t      count = 0;
            DamageNodeRecord* earliest = nullptr;
            for (BSSimpleList<DamageNodeRecord*>* node = &a_data->records; node && !node->IsEmpty();) {
                ++count;
                DamageNodeRecord* const record = node->item;
                node = node->next;
                if (!earliest || earliest->time > record->time) {
                    earliest = record;
                }
            }

            // There is room, or the hit comes before both records.
            if (count < 2 || !earliest || a_time < earliest->time) {
                const std::int32_t index = actor->DamageNodeIndexOf6972a0(a_hit->AsNode());
                if (index != kNoDamageNode) {
                    AutoMemContext context(kDamageContext);

                    std::int32_t      seen = 0;
                    DamageNodeRecord* chosen = nullptr;
                    for (BSSimpleList<DamageNodeRecord*>* node = &a_data->records;
                         node && !node->IsEmpty() && !(chosen && chosen->node == index);) {
                        ++seen;
                        DamageNodeRecord* const record = node->item;
                        node = node->next;
                        // NOTE: original: the last test looks at the chosen record, for which the loop has already stopped. The node of
                        // the record at hand was probably meant.
                        if (!chosen || chosen->time > record->time || chosen->node == index) {
                            chosen = record;
                        }
                    }

                    if (chosen && seen >= 2) {
                        chosen->node = index;
                        chosen->time = a_time;
                    } else {
                        DamageNodeRecord* const record = static_cast<DamageNodeRecord*>(
                            MemoryManager::Instance().Allocate(sizeof(DamageNodeRecord), 0, false));
                        record->node = index;
                        record->time = a_time;
                        a_data->records.PushFront(record);
                    }
                }
            }
        }
    }
}
