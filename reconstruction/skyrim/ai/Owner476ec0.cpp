// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x4690f0 (skyrim/ai/BGSProcedureFindExecState): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x476ec0 Owner476ec0::~Owner476ec0
// CI hash: 0x476ec0 ??1Owner476ec0@@UEAA@XZ
// Adapted bodies: none
#include "Owner476ec0.h"

// Not compared: the constructor is defined only so that the unit emits the vftable
// (cookbook rule 14). The destructor below is compared.
Owner476ec0::Owner476ec0()
{
}

// guess: same compiled code as exemplar 0x4690f0 apart from relocated fields; its role here is not established.
Owner476ec0::~Owner476ec0()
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
