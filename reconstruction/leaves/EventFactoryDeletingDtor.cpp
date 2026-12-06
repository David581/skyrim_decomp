// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// EventFactoryDeletingDtor: GUESS(low) STANDIN; stand-in helper shard
// 0x3a5f70 EvDer_3a5f70::scalar_deleting_dtor
// CI hash: 0x3a5f70 ??_GEvDer_3a5f70@@UEAAPEAXI@Z
// 0x3acdd0 EvDer_3acdd0::scalar_deleting_dtor
// CI hash: 0x3acdd0 ??_GEvDer_3acdd0@@UEAAPEAXI@Z
// 0x3adad0 EvDer_3adad0::scalar_deleting_dtor
// CI hash: 0x3adad0 ??_GEvDer_3adad0@@UEAAPEAXI@Z
// 0x3e14e0 EvDer_3e14e0::scalar_deleting_dtor
// CI hash: 0x3e14e0 ??_GEvDer_3e14e0@@UEAAPEAXI@Z
// 0x3f0fb0 EvDer_3f0fb0::scalar_deleting_dtor
// CI hash: 0x3f0fb0 ??_GEvDer_3f0fb0@@UEAAPEAXI@Z
// 0x5c4e40 EvDer_5c4e40::scalar_deleting_dtor
// CI hash: 0x5c4e40 ??_GEvDer_5c4e40@@UEAAPEAXI@Z
// 0x5dd710 EvDer_5dd710::scalar_deleting_dtor
// CI hash: 0x5dd710 ??_GEvDer_5dd710@@UEAAPEAXI@Z
// 0x5dda80 EvDer_5dda80::scalar_deleting_dtor
// CI hash: 0x5dda80 ??_GEvDer_5dda80@@UEAAPEAXI@Z
#include "EventFactoryDeletingDtor.h"

// Stand-in deleting destructor wrapper.
EvDer_3a5f70::EvDer_3a5f70() {}

// Trigger scalar deleting destructor emission for EvDer_3a5f70.
void EventFactoryDeletingDtor::Delete_3a5f70(EvDer_3a5f70* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_3acdd0::EvDer_3acdd0() {}

// Trigger scalar deleting destructor emission for EvDer_3acdd0.
void EventFactoryDeletingDtor::Delete_3acdd0(EvDer_3acdd0* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_3adad0::EvDer_3adad0() {}

// Trigger scalar deleting destructor emission for EvDer_3adad0.
void EventFactoryDeletingDtor::Delete_3adad0(EvDer_3adad0* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_3e14e0::EvDer_3e14e0() {}

// Trigger scalar deleting destructor emission for EvDer_3e14e0.
void EventFactoryDeletingDtor::Delete_3e14e0(EvDer_3e14e0* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_3f0fb0::EvDer_3f0fb0() {}

// Trigger scalar deleting destructor emission for EvDer_3f0fb0.
void EventFactoryDeletingDtor::Delete_3f0fb0(EvDer_3f0fb0* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_5c4e40::EvDer_5c4e40() {}

// Trigger scalar deleting destructor emission for EvDer_5c4e40.
void EventFactoryDeletingDtor::Delete_5c4e40(EvDer_5c4e40* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_5dd710::EvDer_5dd710() {}

// Trigger scalar deleting destructor emission for EvDer_5dd710.
void EventFactoryDeletingDtor::Delete_5dd710(EvDer_5dd710* p)
{
    delete p;
}

// Stand-in deleting destructor wrapper.
EvDer_5dda80::EvDer_5dda80() {}

// Trigger scalar deleting destructor emission for EvDer_5dda80.
void EventFactoryDeletingDtor::Delete_5dda80(EvDer_5dda80* p)
{
    delete p;
}

