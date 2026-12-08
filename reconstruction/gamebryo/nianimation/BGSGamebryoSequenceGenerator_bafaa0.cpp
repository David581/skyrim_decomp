// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// 0xbafaa0 BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator
// Adapted bodies: none
#include "BGSGamebryoSequenceGenerator_bafaa0.h"

BGSGamebryoSequenceGenerator::BGSGamebryoSequenceGenerator(const BGSGamebryoSequenceGenerator& a_source) :
    hkbGenerator(a_source)
{
    field48 = a_source.field48;
    field50 = a_source.field50;
    field54 = a_source.field54;
    field58 = 0;
    field60 = 0;
    field64 = 0x80000000;
    field68 = a_source.field68;
    field6C = 0;
    flags6D = 1;
    userData = 0;
}
