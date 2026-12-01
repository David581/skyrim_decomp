// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38bd70 BGSBodyPartData::Function38bd70
// CI hash: 0x38bd70 ?Function38bd70@BGSBodyPartData@@QEAAXXZ
// Adapted bodies: none
#include "BGSBodyPartData_38bd70.h"

// Runs TestHavokLayer on each non-null body part in this data record.
void BGSBodyPartData::Function38bd70() {
    for (std::uint32_t i = 0; i < 6; ++i) {
        if (parts[i]) {
            parts[i]->TestHavokLayer();
        }
    }
}
