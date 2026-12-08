// Near miss: 4.5 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x18d2b0 TESObjectREFR::Function18d2b0
// Adapted bodies: none
#include "include/18d2b0/TESObjectREFR_18d2b0.h"

HandleEntry18d2b0* TESObjectREFR::Function18d2b0(TESObjectREFR* a_ref, HandleNode18d2b0* a_list)
{
    if (a_ref) {
        std::uint32_t handle;
        GetRefHandle(a_ref, &handle);
        HandleNode18d2b0* node = a_list;
        if (node) {
            do {
                HandleNode18d2b0* next = node->next;
                if (!next && !node->item) {
                    break;
                }
                HandleEntry18d2b0* entry = node->item;
                if (handle == entry->handle) {
                    return entry;
                }
                node = next;
            } while (node);
        }
    }
    return nullptr;
}
