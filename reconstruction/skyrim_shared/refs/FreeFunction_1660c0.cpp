// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1660c0 GetItemDropper
// Adapted bodies: none
#include "FreeFunction_1660c0.h"

// Looks the dropper up for as long as the lock lives; stays empty when the list has no dropper.
struct DropperLock
{
    explicit DropperLock(const ExtraDataList* a_list)
    {
        if (const auto* extra = static_cast<const ExtraItemDropper*>(a_list->GetByType(kItemDropper))) {
            HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(extra->dropper, hold);
        }
    }

    NiPointer<TESObjectREFR> hold;  // 00
};

// The reference that dropped the item the list belongs to, or null.
TESObjectREFR* GetItemDropper(const ExtraDataList* a_list)
{
    const NiPointer<TESObjectREFR>& refr = DropperLock(a_list).hold;
    return refr.get();
}
