// Near miss: 58.55% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x727550 ActorProcess::Function727550
// Adapted bodies: none known. The header's NiPointer constructor and destructor and NiRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened. The NiPointer destructor also resembles the sibling bodies cited in the header (CC0-1.0), which were not opened.
#include "include/727550/ActorProcess_727550.h"

void ActorProcess::Function727550()
{
    if (!middleHigh || middleHigh->unk278.pending || !middleHigh->bodyPartPreload ||
        !middleHigh->bodyPartPreload->GetAllChildrenFinished()) {
        return;
    }
    InventoryEntryData* weaponEntry = WeaponEntry727550();
    InventoryEntryData* ammoEntry = AmmoEntry727550();
    TESObjectWEAP* weapon = static_cast<TESObjectWEAP*>(ObjectOf727550(weaponEntry));
    TESAmmo* ammo = static_cast<TESAmmo*>(ObjectOf727550(ammoEntry));
    BGSProjectile* projectile = ProjectileOf727550(ammo);
    if (!projectile) {
        return;
    }
    const std::int32_t shots = projectile->Function2665c0(weapon);
    if (shots <= 0) {
        return;
    }
    NiPointer<QueuedFile> file;
    if (RequestModel727550(projectile->modelPart.GetModel(), file) && file.pointee) {
        middleHigh->unk278.Assign(new PreloadRecord727550(file.pointee, shots));
    }
}
