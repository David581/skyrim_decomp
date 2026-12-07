// Near miss: 87.96% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a9080 TES::Function1a9080
// Adapted bodies: none known. The header's NiRefObject reference counting and NiPointer assignment follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:78 (NiPointer::operator=) (MIT); those bodies were not opened.
#include "include/1a9080/TES_1a9080.h"

std::uint32_t TES::Function1a9080(const void* owner, NiPointer<NiAVObject>& node)
{
    node = nullptr;
    for (SpareNodeEntry* entry = spareNodes; entry; entry = entry->next) {
        if (entry->owner == owner) {
            SpareNodeSet* set = entry->nodes;
            if (set) {
                const NiPointer<NiAVObject>* slot = set->nodes;
                for (std::int32_t i = 0; i < SpareNodeSet::kSpareNodeCount; ++i, ++slot) {
                    NiAVObject* candidate = slot->held;
                    if (candidate && !candidate->parent) {
                        node = set->nodes[i];
                        return kFound;
                    }
                }
            }
            return kNoneFree;
        }
    }
    return kNotListed;
}
