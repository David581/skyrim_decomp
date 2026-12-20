// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x447840 BGSAIOperationsMeter::BGSAIOperationsMeter
// Adapted bodies: none
#include "BGSAIOperationsMeter_447840.h"

BGSAIOperationsMeter::BGSAIOperationsMeter()
{
    singleton = this;
    unk04 = 0;
    unk08 = g_setting1;
    unk14 = 0;
    unk18 = 0;
    unk0C = 0;
    unk1C = 0;
    unk20 = g_setting2;
    unk24 = 0;
    unk28 = 0;
    unk30 = g_setting3;
    unk2C = 0;
    unk34 = 0;
    unk38 = 0;
    unk3C = 0;
    unk40 = 0;
}
