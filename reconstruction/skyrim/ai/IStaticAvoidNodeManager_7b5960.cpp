// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7b5960 IStaticAvoidNodeManager::IStaticAvoidNodeManager
#include "IStaticAvoidNodeManager_7b5960.h"

// Registers the singleton pointers and initializes manager storage fields.
IStaticAvoidNodeManager::IStaticAvoidNodeManager()
    : Base7b5960()
    , EventSink7b5960()
    , SingletonB7b5960<IStaticAvoidNodeManager>()
    , unk24(0)
    , unk28(0)
    , unk2C(0)
    , unk30(&g_sentinel7b5960)
    , unk40(nullptr)
    , unk48(nullptr)
{
}
