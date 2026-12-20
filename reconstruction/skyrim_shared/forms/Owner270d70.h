// Source exposure: mixed; binary-analysis and permitted declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted destructor from fo4-private@1b765c70; inferred layout. Stamped as a twin of matched 0x28eda0 (skyrim_shared/forms/TESSoulGem_28eda0): source copied, names replaced by placeholders.
// Adapted bodies: TESSoulGem::~TESSoulGem
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Objects/TESSoulGem.cpp:43
// Owner270d70::~Owner270d70: SIBLING(fo4-private@1b765c70, author-permission)
// Owner270d70: GUESS(low) STANDIN
// ClearData: GUESS(low) STANDIN
#pragma once
#include "TESSoulGem_28eda0.h"

class Owner270d70 : public Misc28eda0
{
public:
    std::uint8_t unknown100[0x10];
    virtual ~Owner270d70();
    void ClearData();


};

