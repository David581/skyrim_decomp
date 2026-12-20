// Source exposure: mixed; binary-analysis and permitted declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted destructor from fo4-private@1b765c70; inferred layout. Stamped as a twin of matched 0x28eda0 (skyrim_shared/forms/TESSoulGem_28eda0): source copied, names replaced by placeholders.
// Adapted bodies: TESSoulGem::~TESSoulGem
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESSoulGem.cpp:43
// Owner270d70::~Owner270d70: SIBLING(fo4-private@1b765c70, author-permission)
// 0x270d70 Owner270d70::~Owner270d70
// CI hash: 0x270d70 ??1Owner270d70@@UEAA@XZ
#include "Owner270d70.h"

// Guess: Clear the soul-gem data before destruction of the misc-item bases.
Owner270d70::~Owner270d70()
{
    ClearData();
}
