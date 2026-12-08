// Near miss: 4.0 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x182cc0 TESObjectREFR::Function182cc0
// Adapted bodies: none
#include "include/182cc0/TESObjectREFR_182cc0.h"

HandleEntry182cc0* TESObjectREFR::Function182cc0(TESObjectREFR* a_ref, HandleNode182cc0* a_list)
{
    if (a_ref) {
        std::uint32_t handle;
        GetRefHandle(a_ref, &handle);
        HandleNode182cc0* node = a_list;
        if (node) {
            do {
                HandleNode182cc0* next = node->next;
                if (!next && !node->item) {
                    break;
                }
                HandleEntry182cc0* entry = node->item;
                if (handle == entry->handle) {
                    return entry;
                }
                node = next;
            } while (node);
        }
    }
    return nullptr;
}
