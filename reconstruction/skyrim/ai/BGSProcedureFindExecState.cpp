// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4690f0 BGSProcedureFindExecState::~BGSProcedureFindExecState
// CI hash: 0x4690f0 ??1BGSProcedureFindExecState@@UEAA@XZ
// Adapted bodies: none
#include "BGSProcedureFindExecState.h"

// Not compared: the constructor is defined only so that the unit emits the vftable
// (cookbook rule 14). The destructor below is compared.
BGSProcedureFindExecState::BGSProcedureFindExecState()
{
}

// Hands the held item back to its owner and clears it (guess).
BGSProcedureFindExecState::~BGSProcedureFindExecState()
{
    Item_4690f0* item = m_item;
    if (item != nullptr) {
        std::uint64_t key = item->GetKey();
        Target_4690f0* target = Helper_461a70(Helper_449860(), key);
        if (target != nullptr) {
            target->Notify(item);
        }
    }
    m_item = nullptr;
}
